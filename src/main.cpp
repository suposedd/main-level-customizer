#include <Geode/Geode.hpp>

using namespace geode::prelude;

#include <Geode/modify/MenuLayer.hpp>
class $modify(LevelSelectLayer) {
	bool init(int page) {
		if (!LevelSelectLayer::init(page)) return false;

		return true;
	}
};