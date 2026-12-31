// BSFaceGenMorphDataHair: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSFaceGenMorphDataHair.h
#include "types/BSFaceGenMorphDataHair.h"
#include <intrin.h>
#include "types/BSFaceGenMorphDataHead.h"
#include "types/FaceGenMorphEntry.h"
#include "types/BSDynamicTriShape.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" volatile long DAT_14331c620;
extern "C" char DAT_1417fffb8[];
namespace {
// Struct_1404387f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404387f0_self {
    unsigned char _pad_0[0x10];
    void* morphData;                        // 10  src: GUESS (medium)
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404387f0_self) == 0x20, "Struct_1404387f0_self layout");
}
namespace {
// Struct_1404387f0_morphData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404387f0_morphData {
    unsigned char _pad_0[0x10];
    unsigned int morphCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404387f0_morphData) == 0x18, "Struct_1404387f0_morphData layout");
}
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_1418c01e0[];
extern "C" char* CompactingStore_Accessor_ctor_e4800(void* a);  // 140ce4800
extern "C" void* CompactingStore_Accessor_dtor(void* slot);  // 140ce48c0
extern "C" char* FffTriFileDataS_GetDiffMorph(void* p, void* slot, unsigned int idx);  // 1415a4eb0
extern "C" char* FffTriFileDataS_GetStatMorph(void* p, void* slot, unsigned int idx);  // 1415a5140
extern "C" void BSFaceGenMorph_Apply(void* p, BSDynamicTriShape* dynamicTriShape, float a3);  // 140436ff0

// sub_140438f80  name: BSFaceGenMorphDataHair::`scalar deleting destructor'  // src: LE_MAP (??_GBSFaceGenMorphDataHair@@UAEPAXI@Z, matched by vtable slot 0x0 of BSFaceGenMorphDataHair; was: BSFaceGenMorphDataHair::~BSFaceGenMorphDataHair (src: FNV_XBOX_PDB))
// NiRefObject scalar deleting dtor: set vptr, _InterlockedDecrement global, conditional free(this, 0x20), return this.
BSFaceGenMorphDataHair* BSFaceGenMorphDataHair::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140438f80);
    // Reset vptr to the base class vtable before releasing the shared refcount.
    *((void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // Bit 0 of the flags requests freeing the storage (0x20 bytes).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}

// sub_1404387f0  name: BSFaceGenMorphDataHair::BSFaceGenMorphDataHair  // src: FO4_PDB (order: between 140436b90 and 140438e70; same size, bytes alike, no other candidate close; FO4 size 58, here 58)
// sub_1404387f0: BSFaceGenMorphDataHair constructor
BSFaceGenMorphDataHair* BSFaceGenMorphDataHair::Construct_1404387f0(void* morphData__p) {
    SKD_FN(1404387f0);
    Struct_1404387f0_morphData* morphData = (Struct_1404387f0_morphData*)morphData__p;
    *(void**)this = vtbl_1417fffb8;
    this->_refCount = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    ((Struct_1404387f0_self*)this)->morphData = morphData;
    *(void**)this = vtbl_1418c01e0;
    unsigned int val = 0xFF;
    if (morphData->morphCount > 0)
        val = 0;
    ((Struct_1404387f0_self*)this)->unk18 = val;
    return this;
}

// sub_140438850  name: BSFaceGenMorphDataHair::ApplyMorph  // src: FO4_PDB (?ApplyMorph@BSFaceGenMorphDataHair@@QEAAXPEAVBSTriShape@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 7.7)
// Conditional temp-object lookup: init buffer, dispatch on index range, invoke handler, release buffer.
void* BSFaceGenMorphDataHair::ApplyMorph(BSDynamicTriShape* target /* src: GUESS (medium) */, float scale /* src: GUESS (low) */) {
    SKD_FN(140438850);
    BSFaceGenMorphDataHead* owner /* src: GUESS (low) */ = (BSFaceGenMorphDataHead*)this;
    char buf[24];  // src: GUESS (low) (temp object buffer released at the end)
    if (!target)
        return 0;
    if (*(unsigned int*)&owner->morphMapping == 0xff)  // 0xff = invalid index sentinel
        return 0;
    if (scale < 0.0f)
        return 0;
    CompactingStore_Accessor_ctor_e4800(buf);
    unsigned idx = *(unsigned int*)&owner->morphMapping;  // src: GUESS (medium)
    FaceGenMorphEntry* result;  // src: GUESS (medium)
    if (idx >= 0xb0) {
        if (idx >= 0xff)
            return CompactingStore_Accessor_dtor(buf);
        result = (FaceGenMorphEntry*)FffTriFileDataS_GetStatMorph(owner->tri, buf, idx - 0xb0);
    } else {
        result = (FaceGenMorphEntry*)FffTriFileDataS_GetDiffMorph(owner->tri, buf, idx);
    }
    if (result)
        BSFaceGenMorph_Apply(result, target, scale);
    return CompactingStore_Accessor_dtor(buf);
}
