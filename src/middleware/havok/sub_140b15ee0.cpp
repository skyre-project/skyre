// name: hkbKeyframeBonesModifier::hkbKeyframeBonesModifier  // src: LE_MAP (??0hkbKeyframeBonesModifier@@QAE@ABV0@@Z, matched by the vtables it references: hkbKeyframeBonesModifier,hkbModifier)
// sub_140b15ee0: hkbKeyframeBonesModifier copy constructor
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkReferencedObject.h"
#include "types/hkbKeyframeBonesModifier.h"
#include "types/hkbBoneIndexArray.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
struct RefObj;
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct __declspec(align(16)) KeyframeInfo {
    __m128 m0;
    __m128 m1;
    uint16_t w;
    uint8_t b;
    uint8_t pad[13];

    __forceinline KeyframeInfo& operator=(const KeyframeInfo& o) {
        m0 = o.m0;
        m1 = o.m1;
        w = o.w;
        b = o.b;
        return *this;
    }
};
}  // namespace

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" char* hkbBoneIndexArray_ctor(hkbBoneIndexArray* self, hkbBoneIndexArray* boneIndexArray);  // 140b16830

extern "C" char vtbl_1419de6c8[];
extern "C" char vtbl_1419e1648[];
extern "C" void** DAT_1420bce08;
extern "C" uint32_t DAT_14325a844;

extern "C" hkbKeyframeBonesModifier* sub_140b15ee0(hkbKeyframeBonesModifier* self, hkbKeyframeBonesModifier* mod /* name src: FO4_PDB */) {
    hkbNode_ctor((void**)self, (char*)mod);
    *(void**)self = vtbl_1419de6c8;
    self->enable = (uint8_t)mod->enable;
    *(void**)self = vtbl_1419e1648;

    ArrData* dstArr = (ArrData*)&self->keyframeInfo;
    dstArr->data = nullptr;
    dstArr->size = 0;
    dstArr->capAndFlags = 0x80000000u;
    self->keyframedBonesList = nullptr;
    self->userData |= 1ull;

    int srcSize = mod->keyframeInfo.size;
    int numCopy = srcSize;
    if (srcSize > dstArr->size) {
        numCopy = dstArr->size;
    }

    int cap = dstArr->capAndFlags & 0x3FFFFFFF;
    if (cap < srcSize) {
        int doubleCap = cap * 2;
        int req = srcSize;
        if (srcSize < doubleCap) {
            req = doubleCap;
        }
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, dstArr, req, 0x30);
    }

    KeyframeInfo* srcData = (KeyframeInfo*)mod->keyframeInfo.data;
    KeyframeInfo* dstData = (KeyframeInfo*)dstArr->data;
    int64_t nAssign = numCopy;
    if (numCopy > 0) {
        for (int64_t i = 0; i < nAssign; ++i) {
            dstData[i] = srcData[i];
        }
    }

    KeyframeInfo* srcRem = (KeyframeInfo*)mod->keyframeInfo.data + nAssign;
    KeyframeInfo* dstRem = (KeyframeInfo*)dstArr->data + nAssign;
    int remCount = srcSize - numCopy;
    if (remCount > 0) {
        for (int64_t i = 0; i < remCount; ++i) {
            KeyframeInfo* d = &dstRem[i];
            if (d) {
                *d = srcRem[i];
            }
        }
    }

    dstArr->size = srcSize;

    hkbBoneIndexArray* srcList = mod->keyframedBonesList;
    if (srcList) {
        if (srcList->variableBindingSet == nullptr) {
            if (srcList) {
                srcList->AddReference();
            }
            RefObj* oldObj = (RefObj*)self->keyframedBonesList;
            if (oldObj) {
                hkReferencedObject_RemoveReference(oldObj);
            }
            self->keyframedBonesList = mod->keyframedBonesList;
        } else {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* alloc = tls->heap;
            hkbBoneIndexArray* mem = (hkbBoneIndexArray*)(char*)alloc->blockAlloc(0x40);
            mem->memSizeAndFlags = 0x40;
            char* cloned = hkbBoneIndexArray_ctor(mem, mod->keyframedBonesList);
            RefObj* oldObj = (RefObj*)self->keyframedBonesList;
            if (oldObj && (char*)oldObj != cloned) {
                hkReferencedObject_RemoveReference(oldObj);
            }
            *(char**)&self->keyframedBonesList = cloned;
        }
    }

    return self;
}
