// BGSListForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSListForm.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BGSListForm.cpp.
#include "types/TESWorldSpace.h"
#include "types/BGSListForm.h"
#include <stdint.h>

namespace {
// Struct_140320650_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140320650_vtbl {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140320650_vtbl) == 0x58, "Struct_140320650_vtbl layout");
}
namespace {
// Struct_140320650_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140320650_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    void* unk38;                        // 38
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140320650_self) == 0x48, "Struct_140320650_self layout");
}
extern "C" void sub_140286180(void* self, int dstIdx, unsigned int removeCount);
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {
struct IdArray {
    uint32_t* data;
    uint64_t unk08;
    uint32_t size;
};

struct PtrArray {
    void** data;
    uint64_t unk08;
    uint32_t size;
};
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0

// sub_140320650  name: BGSListForm::RemoveScriptAddedForm  // src: LE_MAP (?RemoveScriptAddedForm@BGSListForm@@QAEXPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140320650: removes an item from the container's ID or pointer array and notifies via vfunc +0x50.
// Draft fk04 checked line by line against the retail asm (2026-11-26); it was a trap stub.
void BGSListForm::RemoveScriptAddedForm(TESWorldSpace* item) {
    SKD_FN(140320650);
    if (!item || this->scriptAddedFormCount <= 0)
        return;

    IdArray* idArr = (IdArray*)this->scriptAddedTempForms;
    if (idArr) {
        uint32_t targetId = item->formID;
        int idx = -1;
        uint32_t size = idArr->size;
        uint32_t i = 0;
        if (size) {
            do {
                uint32_t cur = i;
                if (idx != -1)
                    break;
                idx = cur;
                if (idArr->data[i++] != targetId)
                    idx = -1;
            } while (i < size);

            if (idx != -1) {
                uint32_t* pSize = &idArr->size;
                uint32_t rem = size - idx - 1;
                uint32_t moveCount = 1;
                if (rem < 1)
                    moveCount = rem;
                BSTArrayBase_MoveItems(pSize, idArr->data, idx, size - moveCount, moveCount, 4);
                *pSize += -1;
                goto notify;
            }
        }
    }

    {
        PtrArray* ptrArr = (PtrArray*)&this->forms;
        uint32_t size = ptrArr->size;
        int idx = -1;
        uint32_t i = size - this->scriptAddedFormCount;
        if (i >= size)
            return;

        do {
            uint32_t cur = i;
            if (idx != -1)
                break;
            idx = cur;
            if (ptrArr->data[i++] != item)
                idx = -1;
        } while (i < size);

        if (idx == -1)
            return;

        sub_140286180(&this->forms, idx, 1);
    }

notify:
    Struct_140320650_vtbl* vtbl = (Struct_140320650_vtbl*)(*(void**)this);
    this->scriptAddedFormCount += -1;
    this->AddChange(0x80000000u);
}

// sub_140320ab0  name: BGSListForm::~BGSListForm  // src: GUESS (confidence: medium) (calls base-class teardown on this, then tears down member at +0x10, returns this)
// sub_140320ab0: calls sub_140ce0cb0(this), then sub_140ce0970(this+0x10); returns this.
BGSListForm* BGSListForm::Destruct() {
    SKD_FN(140320ab0);
    try {
        // base teardown first, then the subobject at +0x10
        BSTArrayHeapAllocator_ctor(this);
        BSTArrayBase_ctor((char*)&this->formFlags);
    } catch (...) {
        throw;
    }
    return this;
}
