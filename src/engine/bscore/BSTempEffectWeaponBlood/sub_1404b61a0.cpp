// name: BSTScatterTableBase<BSTScatterTableTraits<NiAVObject *,NiPointer<BSTempEffectWeaponBlood>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<NiAVObject *>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<NiAVObject *,NiPointer<BSTempEffectWeaponBlood>,BSTScatterTableDefaultKVStorage> >,8> >::KillTable<void __cdecl(NiAVObject * const &,NiPointer<BSTempEffectWeaponBlood> const &)>  // src: FO4_PDB (??$KillTable@$$A6AXAEBQEAVNiAVObject@@AEBV?$NiPointer@VBSTempEffectWeaponBlood@@@@@Z@?$BSTScatterTableBase@U?$BSTScatterTableTraits@PEAVNiAVObject@@V?$NiPointer@VBSTempEffectWeaponBlood@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@PEAVNiAVObject@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@PEAVNiAVObject@@V?$NiPointer@VBSTempEffectWeaponBlood@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@AEAAXA6AXAEBQEAVNiAVObject@@AEBV?$NiPointer@VBSTempEffectWeaponBlood@@@@@Z_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 14.3, 4.9 above the next one)
// Releases a 0x18-byte-stride element array at array+0x20 (count at array+4); optionally frees the buffer under a lock.
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404b61a0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b61a0_elem {
    unsigned char _pad_0[0x8];
    void* reference;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b61a0_elem) == 0x18, "Struct_1404b61a0_elem layout");
}

namespace {
// Struct_1404b61a0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b61a0_refObj {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b61a0_refObj) == 0xC, "Struct_1404b61a0_refObj layout");
}

namespace {
// Struct_1404b61a0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b61a0_buf {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1404b61a0_buf) == 0x18, "Struct_1404b61a0_buf layout");
}

namespace {
// Struct_1404b61a0_array: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b61a0_array {
    unsigned char _pad_0[0x4];
    int capacity;                          // 04  src: GUESS (medium)
    int freeCount;                          // 08  src: GUESS (medium)
    int freeCursor;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x10];
    void* buffer;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1404b61a0_array) == 0x28, "Struct_1404b61a0_array layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long sub_1404b61a0(Struct_1404b61a0_array* array /* src: GUESS (medium) */,
                                   long long (*elemDtor)(char*, char*) /* src: GUESS (medium) */,
                                   bool freeBuffer /* src: GUESS (medium) */) {
    Struct_1404b61a0_elem* elem = (Struct_1404b61a0_elem*)array->buffer;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    long long lastResult = 0;  // src: GUESS (medium)
    if (elem) {
        count = array->capacity;
        if (count) {
            do {
                --count;
                // Element is live when its slot at +0x10 is non-null.
                if (elem->next) {
                    lastResult = elemDtor((char*)elem, (char*)&elem->reference);
                    elem->next = 0;
                    volatile Struct_1404b61a0_refObj* refObj = (Struct_1404b61a0_refObj*)*(volatile int**)&elem->reference;  // src: GUESS (low)
                    if (refObj) {
                        // Drop one reference; call the release slot when it was the last one.
                        lastResult = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
                        if ((int)lastResult == 1)
                            lastResult = ((long long (*)(char*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)((char*)refObj);
                    }
                }
                ++elem;
            } while (count);
            count = array->capacity;
        }
        if (freeBuffer) {
            Struct_1404b61a0_buf* buf = (Struct_1404b61a0_buf*)array->buffer;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(buf, false);
            array->capacity = 0;
            array->buffer = 0;
            count = 0;
        }
        array->freeCount = count;
        array->freeCursor = count;
    } else {
        *(long long*)&array->capacity = 0;
        array->freeCursor = 0;
    }
    return lastResult;  // src: GUESS (low)
}
