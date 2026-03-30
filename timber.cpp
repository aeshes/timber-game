#include <SFML/Graphics.hpp>

using namespace sf;

int main()
{
	VideoMode vm({ 1920, 1080 });
	RenderWindow window(vm, "Timber!", Style::Default);

	Texture backgroundTexture("graphics/background.png");
	Sprite backgroundSprite(backgroundTexture);
	backgroundSprite.setPosition({ 0, 0 });

	Texture textureTree("graphics/tree.png");
	Sprite spriteTree(textureTree);
	spriteTree.setPosition({ 810,0 });

	Texture textureBee("graphics/bee.png");
	Sprite spriteBee(textureBee);
	spriteBee.setPosition({ 0, 800 });

	bool beeActive = false;
	float beeSpeed = 0.0f;

	Texture textureCloud("graphics/cloud.png");
	Sprite spriteCloud1(textureCloud);
	Sprite spriteCloud2(textureCloud);
	Sprite spriteCloud3(textureCloud);
	spriteCloud1.setPosition({ 0, 0 });
	spriteCloud2.setPosition({ 0, 150 });
	spriteCloud3.setPosition({ 0, 300 });

	bool cloud1Active = false;
	bool cloud2Active = false;
	bool cloud3Active = false;

	float cloud1Speed = 0.0f;
	float cloud2Speed = 0.0f;
	float cloud3Speed = 0.0f;

	Clock clock;

	while (window.isOpen())
	{
		if (Keyboard::isKeyPressed(Keyboard::Key::Escape))
			window.close();

		Time dt = clock.restart();

		if (!beeActive)
		{
			srand((int)time(0));
			beeSpeed = (rand() % 200) + 200;
			srand((int)time(0) * 10);
			float height = (rand() % 500) + 500;
			spriteBee.setPosition({ 2000, height });
			beeActive = true;
		}
		else
		{
			float x = spriteBee.getPosition().x - (beeSpeed * dt.asSeconds());
			spriteBee.setPosition({ x, spriteBee.getPosition().y });

			if (spriteBee.getPosition().x < -100)
			{
				beeActive = false;
			}
		}

		window.clear();
		window.draw(backgroundSprite);
		window.draw(spriteCloud1);
		window.draw(spriteCloud2);
		window.draw(spriteCloud3);
		window.draw(spriteTree);
		window.draw(spriteBee);
		window.display();
	}
}