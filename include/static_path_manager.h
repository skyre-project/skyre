// static_path_manager.h -- the one BSPathManager: it builds paths in the background. A static local, made by the first call.
// (our file, GPL-3.0-or-later)
#pragma once
#include "skd.h"

extern "C" void* SKD_BY_ADDRESS(1411f2d90)(void* manager) throw(...);  // BSPathManager::BSPathManager
extern "C" void SKD_BY_ADDRESS(1411f2db0)(void* manager);   // BSPathManager::~BSPathManager

struct StaticPathManager {
    void* queue;     // 00
    bool unk08;
    bool isPaused;   // 09  src: GUESS (confidence: medium)
    __forceinline StaticPathManager() { SKD_BY_ADDRESS(1411f2d90)(this); }
    __forceinline ~StaticPathManager() { SKD_BY_ADDRESS(1411f2db0)(this); }
};

__forceinline StaticPathManager* GetPathManager() {
    static StaticPathManager manager;
    return &manager;
}
