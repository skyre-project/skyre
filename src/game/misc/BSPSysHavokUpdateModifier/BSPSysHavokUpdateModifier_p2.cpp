// BSPSysHavokUpdateModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysHavokUpdateModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPSysHavokUpdateModifier.cpp.
#include "types/NiPSysRotationModifier.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/BSPSysHavokUpdateModifier.h"
#include "types/NiPSysMeshUpdateModifier.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct NiCloningProcess;
struct NiPSysMeshUpdateModifier;

namespace {
// Struct_140f9d8e0_newRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f9d8e0_newRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9d8e0_newRef) == 0x10, "Struct_140f9d8e0_newRef layout");
}
extern "C" void NiPSysMeshUpdateModifier_CopyMembers(NiPSysMeshUpdateModifier*, NiPSysMeshUpdateModifier*, NiCloningProcess*);  // 140fa1510
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" int DAT_14369a278;
extern "C" unsigned long long DAT_14331f160;
extern "C" char DAT_141a5f580[];
namespace {
struct TagScope {
    unsigned* slot;  // src: GUESS (medium)
    unsigned old;  // src: GUESS (medium)
    TagScope(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f9d8e0  name: BSPSysHavokUpdateModifier::CopyMembers  // src: FO4_PDB (BSPSysHavokUpdateModifier::CopyMembers, obj order: same position between paired neighbours, sim 0.94)
long long BSPSysHavokUpdateModifier::CopyMembers(BSPSysHavokUpdateModifier* dest /* src: GUESS (medium) */, long long arg /* src: GUESS (low) */) {
    SKD_FN(140f9d8e0);
    long long newRef;  // src: GUESS (medium)
    NiPSysRotationModifier* target;  // src: GUESS (medium)
    volatile NiPSysRotationModifier* oldRef;  // src: GUESS (medium)
    NiPSysMeshUpdateModifier_CopyMembers(this, dest, (NiCloningProcess*)arg);
    target = this->rotationModifier;
    if (target) {
        newRef = (long long)target->CreateClone((void*)arg);
        oldRef = dest->rotationModifier;
        if ((void*)oldRef != (void*)newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)((Struct_140f9d8e0_newRef*)newRef)->refCount);
            dest->rotationModifier = (NiPSysRotationModifier*)(newRef);
            if (oldRef) {
                newRef = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1);
                if ((unsigned int)newRef == 1)
                    return (long long)((void* (*)(void*))(*(const NiRefObject_vtbl**)oldRef)->DeleteThis)((void*)oldRef);
            }
        }
    }
    return newRef;  // src: GUESS (low)
}

// sub_140f9e1f0  name: BSPSysHavokUpdateModifier::Create  // src: GUESS (confidence: medium) (allocates 0x58-byte block via MemoryManager, sets vtable, calls base init, returns or null)
// Allocates and initialises a BSPSysHavokUpdateModifier (0x58 bytes) under TLS tag 0x42; returns it or null.
// static
BSPSysHavokUpdateModifier* BSPSysHavokUpdateModifier::Create_140f9e1f0() {
    SKD_FN(140f9e1f0);
    TagScope tag((unsigned*)(((char**)__readgsqword(0x58))[(unsigned)g_tls_index] + 0x768), 0x42);  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap allocation; the 0x58-byte block is the modifier
    BSPSysHavokUpdateModifier* modifier = (BSPSysHavokUpdateModifier*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);  // src: GUESS (medium)
    if (modifier) {
        modifier->Construct_140fa1b60((const char*)BSPSysHavokUpdateModifier_HavokUpdateModTagS);  // src: GUESS (low)
        *(void**)modifier = BSPSysHavokUpdateModifier_vftable;
        modifier->collisionObjectHandler = 0;
        modifier->rotationModifier = 0;
        return modifier;  // src: GUESS (low)
    }
    return nullptr;
}
