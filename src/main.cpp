#include <Geode/Geode.hpp>
#include <Geode/modify/LevelTools.hpp>

using namespace geode::prelude;

class $modify(LevelTools) {
	static GJGameLevel* getLevel(int id, bool noString) {
		auto level{LevelTools::getLevel(id, noString)};

		if (level && id == 1) {
			level->m_levelName = "Stereo Extremeness";
		}

		return level;
	}
};