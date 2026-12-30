// TextureUseMap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TextureUseMap.h
#include "types/TextureUseMap.h"
#include "global_names.h"  // global names
// sub_1402169c0: NiTMap<NiTexture*,TEX_USER_DATA*> teardown; base dtor, reset vtables, release member at +0x18.
namespace {
// Struct_1402169c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402169c0_self {
    unsigned char _pad_0[0x8];
    void* userDataMap;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_1402169c0_self) == 0x20, "Struct_1402169c0_self layout");
}
extern "C" void BSTHashMap_Clear_16ca0(void* self) throw(...);
extern "C" void BSTHashMap_Clear_16840(void* self) throw(...);
extern "C" void crt_NiFree(const char* mem /* src: GUESS (medium) */) throw(...);
extern "C" char DAT_141802220[];
extern "C" char DAT_141802260[];
namespace {
// one step of a teardown: its destructor clears the hash table of the map
struct ClearTable_1402169c0 {
    void* self;
    ~ClearTable_1402169c0() { BSTHashMap_Clear_16840(self); }
};
// the map at +0x08 of the object: its destructor resets the vtable to the second table, tears the table down, then releases the block at +0x10 of the map
struct MapBase_1402169c0 {
    void* vptr;  // 00
    unsigned char _pad_08[0x8];
    void* unk10;  // 10
    ~MapBase_1402169c0() {
        vptr = NiTMapBase_USER_DATA_Ptr_vftable;
        {
            ClearTable_1402169c0 clear{this};
        }
        crt_NiFree((char*)unk10);
    }
};
// derived part: resets the vtable to the first table and tears the table down, then the base destructor runs
struct Map_1402169c0 : MapBase_1402169c0 {
    ~Map_1402169c0() {
        vptr = NiTMap_NiTexture_Ptr_TEX_USER_DATA_Ptr_vftable;
        BSTHashMap_Clear_16840(this);
    }
};
}
// sub_1402169c0  name: TextureUseMap::~TextureUseMap  // src: GUESS (confidence: medium) (base-class teardown, resets vtables and releases member at +0x18; caller is texture use map script o)
// sub_1402169c0: NiTMap<NiTexture*,TEX_USER_DATA*> teardown; base dtor, reset vtables, release member at +0x18.
// body: MUDCRAB (unmapped/support/Owner2169c0.cpp)
void TextureUseMap::Destruct_1402169c0() {
    SKD_FN(1402169c0);
    Struct_1402169c0_self* self /* src: GUESS (medium) */ = (Struct_1402169c0_self*)this;
    // base-class teardown first
    BSTHashMap_Clear_16ca0(self);
    // the map member: its destructor chain resets the vtables, tears the table down and releases the block
    ((Map_1402169c0*)&self->userDataMap)->~Map_1402169c0();
}
