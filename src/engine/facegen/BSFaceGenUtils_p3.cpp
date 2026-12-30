// BSFaceGenUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenUtils.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSFaceGenUtils.cpp.
#include "types/BSFaceGenUtils.h"
#include "types/MemoryManager.h"
#include "types/Struct_1403be3c0.h"
#include "types/_nested.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names
namespace {
// Struct_14043cc90_copy: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14043cc90_copy {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
};
static_assert(sizeof(Struct_14043cc90_copy) == 0x14, "Struct_14043cc90_copy layout");
}
namespace {
// Struct_14043cc90_srcNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043cc90_srcNode {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14043cc90_srcNode) == 0x18, "Struct_14043cc90_srcNode layout");
}
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void*, void*, unsigned int, unsigned int);
// 140ce0a20
namespace {
struct Functor {
    void* vt;
    void* arr;
    Functor(void* a) : vt(vtbl_1417e16e8), arr(a) {}
    ~Functor() { vt = vtbl_1417e1408; }
};
#pragma pack(push, 4)
struct Node {
    long long a;
    unsigned b;
    long long cd;
    Node() : a(0), b(0xffffffff), cd(0) {}
    static void* operator new(unsigned long long) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);  // MemoryManager::GetThreadScrapHeap
    }
};
#pragma pack(pop)
}

// sub_14043cc90  name: BSFaceGenUtils::DuplicateFaceTintData  // src: LE_MAP (?DuplicateFaceTintData@BSFaceGenUtils@@YAXABV?$BSTArray@PAUTintingTextureArrayEntry@@VBSTArrayHeapAllocator@@@@AAV2@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14043cc90 -- deep-copy: for each 0x18-byte node pointer in src array, allocate+init a copy and append it to dest array via BSTArray grow helper.
// static
void BSFaceGenUtils::DuplicateFaceTintData(Struct_1403be3c0* src, clib::BSTArray<void>* dest) {
    SKD_FN(14043cc90);
    unsigned index = 0;  // src: GUESS (medium)
    if (src->tintMaskCount != 0) {
        do {
            Struct_14043cc90_srcNode* srcNode = (Struct_14043cc90_srcNode*)((long long**)src->tintMasks)[index];  // src: GUESS (medium)
            Node* copy = new Node();  // src: GUESS (medium)
            copy->a = srcNode->unk00;
            copy->b = srcNode->unk08;
            ((Struct_14043cc90_copy*)copy)->unk0C = srcNode->unk0C;
            ((Struct_14043cc90_copy*)copy)->unk10 = srcNode->unk10;
            unsigned slot;  // src: GUESS (medium)
            {
                // scoped so the guard's destructor resets the vtable before the array is touched
                Functor guard((char*)dest);  // src: GUESS (low)
                slot = BSTArrayBase_AddUninitialized(&dest->size, &guard, dest->capacity, 8);
            }
            if (slot != 0xffffffff) ((long long*)dest->data)[slot] = (long long)copy;
            ++index;
        } while (index < src->tintMaskCount);
    }
}
