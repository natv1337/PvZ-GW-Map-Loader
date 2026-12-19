#pragma once

#include <Types.hpp>

#define DEFINE_OFFSET(n, o) inline constexpr uintptr_t g_##n = o

namespace offsets {

// TODO: Do this via signatures instead of hardcoded offsets in the extremely rare chance this game gets updated again

DEFINE_OFFSET(serverCombatAreaEntityUpdate, 0x1407813B0);
DEFINE_OFFSET(simplePhysicsEntityCtor, 0x140865AC0);
DEFINE_OFFSET(levelListReportingAsset, 0x141F0A5B0);
DEFINE_OFFSET(killVolumeFunction, 0x140771730);
DEFINE_OFFSET(preroundUpdate, 0x140C06660);
DEFINE_OFFSET(sendServerLoadLevelMessage, 0x1406F6AB0);
DEFINE_OFFSET(setStringFunction, 0x14036EF10);
DEFINE_OFFSET(setInclusionOption, 0x1404F9E30);
DEFINE_OFFSET(setInclusionOptions, 0x1404FA030);
DEFINE_OFFSET(dxRendererInstance, 0x141FEA230);
DEFINE_OFFSET(clientGameContextInstance, 0x141EFF0E0);
DEFINE_OFFSET(serverGameContextInstance, 0x141FC2180);
DEFINE_OFFSET(clientCtor, 0x140537370);
DEFINE_OFFSET(serverPlayerUpdateInactivity, 0x140BFED80);
DEFINE_OFFSET(windowHandle, 0x141C27E08);

}
