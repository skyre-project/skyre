// name: `anonymous namespace'::GetMiscStatInfoFunc::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of MiscStatManager::IMiscStatVisitor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1409a5b40: append GFxValue entries onto the target array
#include "types/_A0x5c8159ce__GetMiscStatInfoFunc.h"
#include <stdint.h>

namespace {
// Struct_1409a5b40_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a5b40_unk08 {
    unsigned char _pad_0[0x8];
    unsigned char statList[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a5b40_unk08) == 0x10, "Struct_1409a5b40_unk08 layout");
}

extern "C" unsigned long long GFxValueArray_PushBack(char* a1, char* a2);  // 140905790
extern "C" char JournalStats_AddFavoriteName(char* outText, void** namePtr);  // 1409a56a0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct GFxVal {
    void* p0;
    uint32_t type;
    uint32_t pad;
    union {
        double d;
        uint64_t u;
        char b;
    };

    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, (char*)this, (int*)u);
        }
    }
};
}  // namespace

extern "C" uint64_t sub_1409a5b40(_A0x5c8159ce__GetMiscStatInfoFunc* self, void** statName /* src: GUESS (medium) */, uint64_t* statValue /* src: GUESS (medium) */, int statType /* src: GUESS (medium) */, int intValue /* src: GUESS (medium) */, char boolValue /* src: GUESS (medium) */) {
    if (statType != 6 && (boolValue || intValue != 0)) {
        {
            uint64_t v = *statValue;
            GFxVal val;
            val.p0 = nullptr;
            val.type = 4;
            val.u = v;
            GFxValueArray_PushBack((char*)((Struct_1409a5b40_unk08*)self->statListOwner)->statList, (char*)&val);
        }
        if (!JournalStats_AddFavoriteName((char*)self, statName)) {
            GFxVal val;
            val.p0 = nullptr;
            val.type = 3;
            val.d = intValue;
            GFxValueArray_PushBack((char*)((Struct_1409a5b40_unk08*)self->statListOwner)->statList, (char*)&val);
        }
        {
            GFxVal val;
            val.p0 = nullptr;
            val.type = 3;
            val.d = statType;
            GFxValueArray_PushBack((char*)((Struct_1409a5b40_unk08*)self->statListOwner)->statList, (char*)&val);
        }
        {
            GFxVal val;
            val.p0 = nullptr;
            val.type = 2;
            val.b = boolValue;
            GFxValueArray_PushBack((char*)((Struct_1409a5b40_unk08*)self->statListOwner)->statList, (char*)&val);
        }
    }
    return 1;
}
