// FleePackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FleePackage.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with FleePackage.cpp.
#include "types/FleePackage.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/TESNPC.h"
#include "types/PackageTargetCriteria.h"
#include "types/NiObjectNET.h"
#include "types/BGSLoadFormBuffer.h"
#include "types/TESObjectCELL.h"
#include "types/TESBoundObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESPackage.h"
#include "mem_tag_ref_rwlock_guards.h"
#include "types/TESPackageData.h"
#include "types/PackageLocation.h"
#include "types/BGSIdleCollection.h"
#include <windows.h>
#include "types/Actor.h"
#include "types/TESCustomPackageData.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <intrin.h>
#include "types/TESObjectREFR.h"
#include "types/TESWorldSpace.h"
#include "types/_enums.h"
#include <math.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/AIProcess.h"
#include "field_vcall_dyn_cast.h"
#include "types/BGSSaveLoadGame.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "skd_ints.h"
#include "types/BGSPackageDataLocation.h"
#include "types/MemoryManager.h"
#include "types/SpectatorPackage.h"
#include "global_names.h"  // global names
namespace {
// Struct_1407bab80_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bab80_this {
    unsigned char _pad_0[0xF0];
    unsigned int avoidRefCount;  // F0  src: GUESS (medium)
};
}
extern "C" unsigned* PackageTarget_GetTargReference(PackageTargetCriteria* src, unsigned* out);  // 1404a6610
extern "C" void BSTArrayBase_MoveItems(void*, void*, unsigned, unsigned, unsigned, unsigned);  // 140ce0980
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" void PackageTarget_SetTargReference(char* self, TESObjectREFR* obj);  // 1404a5c40
extern "C" void PackageTarget_SetTargReferenceHandle(void*, void*);  // 1404a5c90
namespace {
struct Ref_1407bab80 {
    char* p;  // src: GUESS (low) -- handle payload pointer
    __forceinline Ref_1407bab80(void* src /* src: GUESS (medium) */) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer(src, &p); }
    __forceinline ~Ref_1407bab80() {
        if (p) {
            char* o = p + 0x20;  // src: GUESS (medium) -- refcounted control block
            if ((_InterlockedDecrement((volatile long*)(o + 8)) & 0x3ff) == 0) ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}

// sub_1407bab80  name: FleePackage::RemoveAvoidedRef  // src: FO4_PDB (order: between 1407ba6b0 and 1407bacf0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 218, here 358)
unsigned FleePackage::RemoveAvoidedRef(unsigned* id /* src: GUESS (medium) */) {
    SKD_FN(1407bab80);
    TESPackage* self = (TESPackage*)this;
    unsigned headId;  // src: GUESS (medium) -- head id written back to slot
    alignas(8) char tmp[4];  // src: GUESS (low) -- scratch for sub_1404a6610 dword handle
    unsigned foundIdx = 0xFFFFFFFF;  // src: GUESS (medium) -- index of the id being removed
    unsigned* count = &((Struct_1407bab80_this*)self)->avoidRefCount;  // src: GUESS (high) -- element count at +0xf0
    unsigned size = *count;  // src: GUESS (high) -- element count snapshot
    unsigned i = 0;  // src: GUESS (medium) -- scan index over the id array
    if (size) {
        do {
            if (foundIdx != 0xFFFFFFFF) break;
            foundIdx = i;
            if ((*(unsigned**)((char*)self + 0xe0))[i] != *id) foundIdx = 0xFFFFFFFF;
            i++;
        } while (i < size);
        if (foundIdx == 0xFFFFFFFF) goto after;
        if (size == 1) {
            if (*(void**)((char*)self + 0xe0)) *count = 0;
        } else {
            BSTArrayBase_MoveItems(count, *(void**)((char*)self + 0xe0), foundIdx, foundIdx + 1, size - foundIdx - 1, 4);
            --*count;
        }
    }
after:
    void* headSlot = self->packTarg;  // src: GUESS (medium) -- current head id slot
    if (headSlot && *PackageTarget_GetTargReference((PackageTargetCriteria*)headSlot, (unsigned*)tmp) == *id) {
        if (*count) {
            headId = **(unsigned**)((char*)self + 0xe0);
            PackageTarget_SetTargReferenceHandle(self->packTarg, &headId);
            Ref_1407bab80 r(*(void**)((char*)self + 0xe0));  // src: GUESS (low) -- RAII handle guard
            TESObjectREFR* refPtr = (TESObjectREFR*)(r.p);  // src: GUESS (low) -- ref payload pointer
            self->packLoc->SetLocReference(refPtr);
        } else {
            PackageTarget_SetTargReference((char*)self->packTarg, 0);
            self->packLoc->SetLocReference(0);
        }
    }
    unsigned cachedId = *(unsigned*)((char*)self + 0x10c);  // src: GUESS (medium) -- cached id at +0x10c
    if (*id == cachedId) *(unsigned*)((char*)self + 0x10c) = 0;
    return cachedId;  // src: GUESS (low)
}
