// name: MagicItemList_Construct  // src: GUESS (confidence: medium) (keeps a counted movie view and the root value and sets the rest to its start values)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409554d0: cloned from sub_140904150 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409554d0: construct record at a1 from (a2 handle ptr, a3 source), call helpers, returns a1.
#include "types/Struct_1405759c0.h"
#include "global_names.h"

namespace {
// Struct_1409554d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409554d0_a1 {
    void* movie;                        // 00  src: GUESS (medium)
    long long rootValue;                    // 08  src: GUESS (medium)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0xC];
    long long entryList;                    // 20  src: GUESS (medium)
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0xC];
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk50;                // 50
    unsigned char _pad_51[0x7];
};
static_assert(sizeof(Struct_1409554d0_a1) == 0x58, "Struct_1409554d0_a1 layout");
}
struct VObj;
extern "C" char DAT_14196f628[];
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" long long* GFxValue_assign(long long* a, Struct_1405759c0* b);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct Loc {
    void* a;
    unsigned b;
    unsigned pad;
    void* c;
    ~Loc() {
        if ((unsigned char)(b >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(a, (char*)this, (int*)c);
        }
    }
};
}

extern "C" char* sub_1409554d0(Struct_1409554d0_a1* object /* src: GUESS (low) */, void** sourceHandle /* src: GUESS (low) */, Struct_1405759c0* argsRec /* src: GUESS (low) */) {
    void* unk00 = *sourceHandle;
    if (unk00) {
        RefCountImpl_AddRef(unk00);
        unk00 = *sourceHandle;
    }
    object->movie = unk00;
    object->rootValue = 0;
    object->unk10 = 0;
    object->entryList = 0;
    object->unk28 = 0;
    BSTArrayHeapAllocator_ctor((char*)&object->unk38);
    BSTArrayBase_ctor((char*)&object->unk48);
    object->unk50 = 0;
    Loc loc;
    loc.a = 0;
    loc.b = 0;
    loc.c = 0;
    GFxValue_assign(&object->rootValue, argsRec);
    bool flag = (argsRec->unk08 & 0x8F) == 8;
    GFxValue_ObjectInterface_GetMember((void**)argsRec->unk00, (VObj*)argsRec->managedObject, str_entryList, (char*)&object->entryList, flag);
    return (char*)object;
}
