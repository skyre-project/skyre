// name: AddItemWithCallback  // src: GUESS (confidence: low) (calls item's vtable slot 0x48 with owner, then appends item to owner's vector at +0x38, growing via )
// sub_14160ac40: dispatch a2->vfunc[0x48](a2, a1), then push a2 onto vector at a1+0x38 (grow via sub_14012cb60 when full)
#include <windows.h>

namespace {
// Struct_14160ac40_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14160ac40_owner {
    unsigned char _pad_0[0x40];
    long long vecEnd;                    // 40  src: GUESS (low)
    long long capacityEnd;                    // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160ac40_owner) == 0x50, "Struct_14160ac40_owner layout");
}
extern "C" void* std_vector_void_Reallocate_insert_2cb60(void* vec, void* pos, void* val);  // 14012cb60
extern "C" long long sub_14160ac40(Struct_14160ac40_owner* owner /* src: GUESS (medium) */, long long item /* src: GUESS (medium) */) {
    long long itemAddr = item;  // src: GUESS (medium) — address of item, passed to grow helper
    long long vfuncResult = (*(long long (**)(long long, long long*))(*(long long*)item + 0x48))(item, (long long*)owner);  // src: GUESS (medium) — virtual call result
    char* vecEnd = (char*)owner->vecEnd;  // src: GUESS (medium) — vector end pointer at +0x40
    if ((char*)owner->capacityEnd == vecEnd)  // full when end equals capacity at +0x48
        return (long long)std_vector_void_Reallocate_insert_2cb60((long long*)owner + 7, vecEnd, &itemAddr);
    *(long long*)vecEnd = item;
    owner->vecEnd += 8;
    return vfuncResult;  // src: GUESS (low)
}
