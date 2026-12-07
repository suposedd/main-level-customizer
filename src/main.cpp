#include <Geode/Geode.hpp>

using namespace geode::prelude;

#include <Geode/modify/MenuLayer.hpp>
class $modify(LevelTools) {
	static GJGameLevel* getLevel(int id, bool noString) {
		auto level{LevelTools::getLevel(id, noString)};

		return level;
	}
};