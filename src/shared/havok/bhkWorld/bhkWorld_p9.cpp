// bhkWorld: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWorld.h
// Part 9: methods whose helper headers / declarations cannot share a translation unit with bhkWorld.cpp.
#include "types/_nested.h"
#include "types/bhkWorld.h"
#include "task_msg_handle_lock_ref_helpers.h"
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);
extern "C" char vtbl_1417e16e8[];
namespace {
struct WLock {
    char* l;
    __forceinline WLock(char* x) : l(x) { BSReadWriteLock_LockForWrite(x); }
    __forceinline ~WLock() {
        if (l) BSReadWriteLock_UnlockForWrite(l);
    }
};
}

// sub_14104fa60  name: bhkWorld::AddPhysicsStepListener  // src: FO4_PDB (?AddPhysicsStepListener@bhkWorld@@QEAAXAEAVbhkIWorldStepListener@@@Z, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 9.9)
void bhkWorld::AddPhysicsStepListener(char* item /* src: GUESS (medium) */) {
    SKD_FN(14104fa60);
    AutoMemContext scope(MC_HAVOK_WORLD);  // allocation tag for the array growth below (src: GUESS (low))
    WLock worldLock((char*)&this->stepListenerALock);  // world lock guarding the array (src: GUESS (low))
    clib::BSTArray<void>* arr = (clib::BSTArray<void>*)&this->stepListeners;  // src: GUESS (medium)
    int matchIdx = -1;  // src: GUESS (medium)
    unsigned pos = 0;  // src: GUESS (low)
    unsigned count = arr->size;  // src: GUESS (medium)
    if (count != 0) {
        do {
            if (matchIdx != -1) return;
            matchIdx = pos;
            if (((char**)*(char**)arr)[pos] != item) matchIdx = -1;
            pos++;
        } while (pos < count);
        if (matchIdx != -1) return;
    }
    AllocFunctor alloc(arr);  // src: GUESS (medium)
    *(void**)&alloc = vtbl_1417e16e8;
    unsigned newIdx = BSTArrayBase_AddUninitialized(&arr->size, &alloc, arr->capacity, 8);  // src: GUESS (medium)
    ((char**)*(char**)arr)[newIdx] = item;
}
