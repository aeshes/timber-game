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

	while (window.isOpen())
	{
		if (Keyboard::isKeyPressed(Keyboard::Key::Escape))
			window.close();

		window.clear();
		window.draw(backgroundSprite);
		window.draw(spriteTree);
		window.draw(spriteBee);
		window.display();
	}
}