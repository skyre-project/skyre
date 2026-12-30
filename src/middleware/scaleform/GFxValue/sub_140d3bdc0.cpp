// name: GFxDisplayList::VisitMembers  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.706, 2 matched callees agree; declared void GFxDisplayList::VisitMembers(GASObjectInterface::MemberVisitor *,unsigned int)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d3bdc0: iterate a1 array; for flagged entries resolve v7 and dispatch via a2 vtable slot 1.
#include "types/GASObjectInterface__MemberVisitor.h"
#include "types/GFxDisplayList.h"
#include "types/GFxTaggedValueSlot.h"

namespace {
// Struct_140d3bdc0_object: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3bdc0_object {
    unsigned char _pad_0[0xF0];
    long long emptyHandle;  // F0  src: GUESS (low)
};
}

namespace {
// Struct_140d3bdc0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3bdc0_unk10 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140d3bdc0_unk10) == 0x1C, "Struct_140d3bdc0_unk10 layout");
}

namespace {
// Struct_140d3bdc0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3bdc0_v7 {
    unsigned char _pad_0[0x10];
    Struct_140d3bdc0_unk10* name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3bdc0_v7) == 0x18, "Struct_140d3bdc0_v7 layout");
}

namespace {
// Struct_140d3bdc0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3bdc0_v6 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8E];
    unsigned char flags;  // 96  src: GUESS (medium)
    unsigned char _pad_97[0x39];
    Struct_140d3bdc0_v7* characterHandle;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3bdc0_v6) == 0xD8, "Struct_140d3bdc0_v6 layout");
}
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bc90(char* a, void* b);  // 140d0bc90
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90

extern "C" void sub_140d3bdc0(GFxDisplayList* self, GASObjectInterface__MemberVisitor* pvisitor) {
    unsigned long long unk08 = self->DisplayObjectArray_Size;
    unsigned long long i = 0;
    for (; i < unk08; ++i) {
        Struct_140d3bdc0_v6* object = (Struct_140d3bdc0_v6*)((long long*)self->DisplayObjectArray)[i];
        if ((object->flags >> 7) & 1) {
            Struct_140d3bdc0_v7* characterHandle = object->characterHandle;
            if (!characterHandle) {
                characterHandle = (Struct_140d3bdc0_v7*)GFxASCharacter_CreateCharacterHandle((long long*)(((long long*)self->DisplayObjectArray)[i]));
                if (!characterHandle)
                    characterHandle = (Struct_140d3bdc0_v7*)((Struct_140d3bdc0_object*)((*(long long (**)(long long))(object->unk00 + 0xD8))((long long)object)))->emptyHandle;
            }
            long long unk10 = (long long)&characterHandle->name;
            if (characterHandle->name->unk18) {
                long long visitorVtable = *(long long*)pvisitor;
                char buffer[56];
                GFxTaggedValueSlot* value = GASValue_ctor_0bc90(buffer, object);
                (*(void (**)(long long*, long long, void*, long long))(visitorVtable + 8))((long long*)pvisitor, unk10, value, 0);
                GASValue_dtor(buffer);
            }
        }
    }
}
