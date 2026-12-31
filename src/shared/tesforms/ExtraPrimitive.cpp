// ExtraPrimitive: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPrimitive.h
#include "polymorphic_object.h"
#include "types/BGSPrimitive.h"
#include "types/ExtraPrimitive.h"
#include "mem_tag_rwlock_extra_list_remove.h"
#include "types/ExtraDataList.h"
#include "types/BGSPrimitiveBox.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ea3d8[];
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char vtbl_1417ea3d8[];
namespace {
struct E_14016d700 {
    void* vptr;
    void* next;
    long long v;
    E_14016d700(long long x) {
        next = 0;
        vptr = vtbl_1417ea3d8;
        v = x;
    }
    static void* operator new(unsigned long long) { return MMAlloc(0x18); }
};
}

// sub_140179eb0  name: ExtraPrimitive::~ExtraPrimitive  // src: GUESS (confidence: medium) (sets vptr to derived then base, releases owned object at +0x10 via virtual deleting call)
// ExtraPrimitive dtor: release owned member at +0x10, rebase vptr to BSExtraData.
void* ExtraPrimitive::Destruct_140179eb0() {
    SKD_FN(140179eb0);
    ((void**)this)[0] = ExtraPrimitive_vftable;
    void** owned = (void**)((void**)this)[2];  // src: GUESS (medium) member at +0x10, released below
    if (owned)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    ((void**)this)[0] = BSExtraData_vftable;
    return BSExtraData_vftable;
}

// sub_14017d610  name: ExtraPrimitive::~ExtraPrimitive  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraPrimitive())
// ExtraPrimitive deleting dtor: reset vptrs, release member at +0x10, optional sized free (0x18).
ExtraPrimitive* ExtraPrimitive::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14017d610);
    *(void**)this = ExtraPrimitive_vftable;
    BGSPrimitive* member = this->primitive;  // src: GUESS (medium) owned object at +0x10
    if (member)
        ((PolymorphicObject*)member)->DeletingDtor(1);
    *(void**)this = BSExtraData_vftable;
    if (freeFlag & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_14016d700  name: ExtraPrimitive::~ExtraPrimitive  // src: LE_MAP (??1ExtraPrimitive@@UAE@XZ, matched by the vtables it references: ExtraPrimitive)
void ExtraPrimitive::Destruct_14016d700(BGSPrimitiveBox* val /* src: GUESS (medium) */) {
    SKD_FN(14016d700);
    ExtraDataList* self = (ExtraDataList*)this;
    AutoMemContext tag(MC_GAME_EXTRADATA);  // src: GUESS (medium)
    ListLock lk((char*)&self->_lock);  // src: GUESS (medium)
    if (val) {
        E_14016d700* e = new E_14016d700((long long)val);  // src: GUESS (medium)
        self->Add((BSExtraData*)e);
    }
}
