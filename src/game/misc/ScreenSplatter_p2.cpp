// ScreenSplatter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScreenSplatter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ScreenSplatter.cpp.
#include "types/NiNode.h"
#include "types/MemoryManager.h"
#include "types/ScreenSplatter.h"
#include "types/NiObjectNET.h"
#include "skd_ints.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" NiObjectNET* ScreenSplatter_CreateGeometry(ScreenSplatter*, unsigned);
extern "C" void BSFixedString_Release(void*);
struct MemoryManager;
struct NiAVObject;
struct NiExtraData;
struct NiObjectNET;
struct NiUpdateData;
namespace {
// Struct_14024cc20_extraData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14024cc20_extraData {
    unsigned char _pad_0[0x20];
    unsigned char fadeSource[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14024cc20_extraData) == 0x28, "Struct_14024cc20_extraData layout");
}
extern "C" void BSBloodSplatterShaderProperty_SetFadeSourceRecurse(NiAVObject*, void*);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void NiAVObject_Update(NiAVObject*, NiUpdateData*);
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);
extern "C" NiExtraData* NiExtraData_ctor_f9aa0(NiExtraData*, void*);
extern "C" unsigned long long NiObjectNET_AddExtraData_ead40(NiObjectNET*, NiExtraData*);
extern "C" void* NiObjectNET_SetName(void*, void*);
extern "C" unsigned DAT_1420a6dd0;
extern "C" float DAT_1420a6cb0;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1431a4fd0[];
extern "C" char vtbl_141806998[];
namespace {
struct Vec4 {
    unsigned a;
    float b;
    float c;
    unsigned d;
};
struct Splatter {
    void* vt;
    char _8[0x10];
    Vec4 v;
    static void* operator new(unsigned long long) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);
    }
    static void operator delete(void*) {}
    Splatter(const Vec4& x) {
        NiExtraData_ctor_f9aa0((NiExtraData*)this, BSSplatterExtraData_sTag);
        vt = vtbl_141806998;
        v = x;
    }
};
struct Str {
    void* p;
    ~Str() { BSFixedString_Release(this); }
};
}

// sub_14024cc20  name: ScreenSplatter::Activate  // src: LE_MAP (?Activate@ScreenSplatter@@SAXIMW4ScreenSplatterType@@@Z, matched by unique string "ScreenSplatterRoot")
// sub_14024cc20 -- spawn a screen-splatter: clamp the requested count against the remaining
// budget, fetch a node, attach a new BSSplatterExtraData{0,scale,1.0,count} named "ScreenSplatterRoot",
// attach it to the owner and clear the owner's pending slot.
// static
void ScreenSplatter::Activate(ScreenSplatter* self, unsigned requested /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(14024cc20);
    if (self->enabled) {
        unsigned budgetLeft = iBloodSplatterMaxCount - self->uiCount;  // src: GUESS (medium)
        unsigned short count = (requested < budgetLeft) ? (unsigned short)requested : (unsigned short)budgetLeft;  // src: GUESS (medium)
        if (count) {
            NiObjectNET* splatNode = ScreenSplatter_CreateGeometry(self, count);  // src: GUESS (medium)
            self->uiCount += count;
            Vec4 splatInit;  // src: GUESS (low)
            splatInit.d = 0;
            splatInit.c = 1.0f;
            splatInit.a = 0;
            if (scale <= 0.0f)
                splatInit.b = fBloodSplatterDuration;
            else
                splatInit.b = scale;
            splatInit.d = count;
            splatInit.c = 1.0f;
            Splatter* extraData = new Splatter(splatInit);  // src: GUESS (medium)
            NiObjectNET_AddExtraData_ead40(splatNode, (NiExtraData*)extraData);
            {
                Str rootName;  // src: GUESS (medium)
                NiObjectNET_SetName(splatNode, BSFixedString_ctor_b0f90(&rootName, "ScreenSplatterRoot"));
            }
            // owner taken from self+8; it receives the new node via its virtual slot 0x1a8
            NiNode* owner = self->root;  // src: GUESS (medium)
            owner->AttachChild((NiAVObject*)splatNode, true);
            BSBloodSplatterShaderProperty_SetFadeSourceRecurse((NiAVObject*)splatNode, ((Struct_14024cc20_extraData*)extraData)->fadeSource);
            s64 clearedSlot = 0;  // src: GUESS (medium)
            NiAVObject_Update(self->root, (NiUpdateData*)&clearedSlot);
        }
    }
}
