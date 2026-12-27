// ExtraEditorRefMoveData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraEditorRefMoveData.h
#include "types/ExtraEditorRefMoveData.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
// sub_140185530: constructs the editor move data from an optional source record. It clears the fields, sets the vtable,
// and when a source is given copies its position and rotation values into the fields.
namespace {
// The move data object as this constructor lays it out; src: SHAPE (unk<offset>, the fields this function writes)
struct Struct_140185530_moveData {
    void* vtbl;                         // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10  low dword written from the source
    unsigned long long unk18;           // 18  low dword written from the source
    unsigned long long unk20;           // 20  low dword written from the source
    unsigned long long unk28;           // 28  low dword written from the source (float)
    unsigned int unk30;                 // 30  written from the source
};
static_assert(sizeof(Struct_140185530_moveData) == 0x38, "Struct_140185530_moveData layout");

// The source record: the values copied into the move data; src: SHAPE (unk<offset>)
struct Struct_140185530_source {
    unsigned char _pad_0[0x48];
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    float unk54;                        // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
};
static_assert(sizeof(Struct_140185530_source) == 0x60, "Struct_140185530_source layout");
}
extern "C" char vtbl_1417ed4f0;

// sub_14018f220  name: ExtraEditorRefMoveData::~ExtraEditorRefMoveData  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraEditorRefMoveData())
// BSExtraData scalar deleting destructor: set vtable, free if (flags & 1), return this.
ExtraEditorRefMoveData* ExtraEditorRefMoveData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14018f220);
    // reset the vtable pointer to this class's vtable before any freeing
    *(void**)this = BSExtraData_vftable;
    // bit 0 of the argument requests freeing the object after the vtable reset
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_140185530  name: ExtraEditorRefMoveData::ExtraEditorRefMoveData  // src: GUESS (confidence: medium) (constructor; the vftable label in the decompile names the class)
// sub_140185530: constructs the editor move data from an optional source record. It clears the fields, sets the vtable,
// and when a source is given copies its position and rotation values into the fields.
void* ExtraEditorRefMoveData::Construct_140185530(const void* source /* src: GUESS (high) (optional source record, may be null) */) {
    SKD_FN(140185530);
    void* mem /* src: GUESS (high) */ = (void*)this;
    Struct_140185530_moveData* self = (Struct_140185530_moveData*)mem;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->unk08 = 0;
    self->vtbl = &vtbl_1417ed4f0;

    if (source) {
        const Struct_140185530_source* src = (const Struct_140185530_source*)source;
        *(unsigned int*)&self->unk10 = src->unk48;
        *(unsigned int*)((char*)&self->unk10 + 4) = src->unk4C;
        *(unsigned int*)&self->unk18 = src->unk50;
        *(float*)((char*)&self->unk18 + 4) = src->unk54;
        *(unsigned int*)&self->unk20 = src->unk58;
        *(unsigned int*)((char*)&self->unk20 + 4) = src->unk5C;
        *(float*)&self->unk28 = src->unk54;
        *(unsigned int*)((char*)&self->unk28 + 4) = *(unsigned int*)(&self->unk20);
        self->unk30 = *(unsigned int*)((char*)&self->unk20 + 4);
    }
    return mem;
}
