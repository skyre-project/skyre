// name: PreloadTextureStreams  // src: GUESS (confidence: medium) (loops over a name table, loads each stream via sub_140fd3840, appends to global BSTArray via Reserve)
// sub_140971a80: preloads texture streams into global BSTArray
#include "types/Struct_1403be3c0.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140971a80_nameBuf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140971a80_nameBuf {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
static_assert(sizeof(Struct_140971a80_nameBuf) == 0xA, "Struct_140971a80_nameBuf layout");
}

struct IAllocatorFunctor {
    void* vftable;
    void* allocator;
};

extern "C" void* GetActiveTintingTextureArray(void* self);  // 14073f650
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" int BSTextureDB_Request(const char* name, void* out, bool p3, char p4, unsigned int p5, unsigned int p6, unsigned char p7);  // 140fd3840

extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" double DAT_1417fbf70;
extern "C" unsigned short DAT_1417fbf78;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" long long* DAT_1432584b8;
extern "C" unsigned int DAT_1432584c0;
extern "C" unsigned int DAT_1432584c8;
extern "C" char* DAT_1431a4fb0;

namespace {

struct StreamNode {
    char pad0[0xC];
    volatile long refCount;
    char pad10[0x8];
    StreamNode* next;
};

struct StreamPtr {
    StreamNode* p;

    __forceinline StreamPtr() : p(nullptr) {}

    // Releases one reference; the last holder returns the node to the free list.
    __forceinline ~StreamPtr() {
        StreamNode* node = p;
        if (!node)
            return;
        char* mgr = g_BSTSingletonSDMBase_QInstancePtr_pinstanceS;
        long cur = node->refCount;  // src: GUESS (medium)
        for (;;) {
            long prev = cur;  // src: GUESS (medium)
            if (cur == 0x30000001) {
                cur = _InterlockedCompareExchange(&node->refCount, 0x40000000, 0x30000001);
                if (cur == 0x30000001) {
                    unsigned int binIdx = (*(unsigned int*)(mgr + 0x4f8) + 0x1f) & 0x1f;  // src: GUESS (low)
                    char* slot = mgr + ((uintptr_t)binIdx + 0x15) * 24;
                    if (_InterlockedCompareExchange((volatile long*)slot, 1, 0) != 0) {
                        do {
                            Sleep(0);
                        } while (_InterlockedCompareExchange((volatile long*)slot, 1, 0) != 0);
                    }
                    _mm_mfence();
                    **(StreamNode***)(slot + 0x10) = node;
                    *(StreamNode***)(slot + 0x10) = &node->next;
                    *(volatile long*)slot = 0;
                    _mm_mfence();
                    break;
                }
            } else {
                cur = _InterlockedCompareExchange(&node->refCount, cur - 1, cur);
                if (cur == prev)
                    break;
            }
        }
    }
};

struct ArrayAllocFunctor : IAllocatorFunctor {
    __forceinline ArrayAllocFunctor(void* a) {
        vftable = vtbl_1417e16e8;
        allocator = a;
    }
    __forceinline ~ArrayAllocFunctor() {
        vftable = vtbl_1417e1408;
    }
};

struct EntryItem {
    const char** sub;
};

struct EntryArray {
    EntryItem** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};

}  // namespace

extern "C" void sub_140971a80() {
    Struct_1403be3c0* arr = (Struct_1403be3c0*)GetActiveTintingTextureArray(&g_pPlayer->tintMasks);
    unsigned int index = 0;  // src: GUESS (high)
    if (arr->tintMaskCount > 0) {
        do {
            EntryItem* item = ((EntryItem**)arr->tintMasks)[index];
            char nameBuf[0x108];  // src: GUESS (medium)
            *(double*)nameBuf = str_Textures_copy2;
            ((Struct_140971a80_nameBuf*)nameBuf)->unk08 = kInt16_92;
            memset(nameBuf + 10, 0, 0xfa);
            strcat_s(nameBuf, 0x104, item->sub[1]);

            StreamPtr stream;  // src: GUESS (medium)
            int callResult = BSTextureDB_Request(item->sub[1], &stream.p, true, 0, 3, 0, 0);  // src: GUESS (medium)
            if (callResult == 0 || callResult == 6) {
                unsigned int freeIdx;  // src: GUESS (medium)
                {
                    ArrayAllocFunctor allocFunc(&g_PreloadTextureStreams_BSTArrayHeapAllocator);  // src: GUESS (medium)
                    freeIdx = BSTArrayBase_AddUninitialized(&g_RaceSexMenu_ReleaseGlobalTables_BSTArrayBase_2, &allocFunc, g_PreloadTextureStreams_int, 8);
                }
                if (freeIdx != 0xFFFFFFFF) {
                    g_PreloadTextureStreams_BSTArrayHeapAllocator[freeIdx] = (long long)stream.p;
                    stream.p = nullptr;
                }
            }
            ++index;
        } while (index < arr->tintMaskCount);
    }
}
