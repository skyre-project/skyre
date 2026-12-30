// name: QueueArmorAddonModels  // src: GUESS (confidence: medium) (for each TESObjectARMA in the array requests its biped model for the given sex through TESQueuedHandles)
// sub_1406b78f0: iterate a1 pointer array; for each non-null entry resolve via sub_14027d040 and dispatch through sub_1401b3120/sub_1401d1790; returns 1.
#include "types/Struct_1401a83d0.h"
#include "types/_nested.h"
#include "types/TESModel.h"
struct TESModel;
struct TESModelDB__TESQueuedHandles;
struct TESObjectARMA;

namespace {
// Struct_1406b78f0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406b78f0_list {
    void* armorAddons;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406b78f0_list) == 0x18, "Struct_1406b78f0_list layout");
}
extern "C" void TESModelDB_TESQueuedHandles_AddRequest(TESModelDB__TESQueuedHandles* self, TESModel* obj, void* x);  // 1401d1790: TESForm::AttachToOwner
extern "C" TESModel* TESObjectARMA_GetBipedTESModel_7d040(TESObjectARMA* self, int i);  // 14027d040: TESObjectARMA::GetBipedTESModel
extern "C" char* BSAutoQueuedResourceCollection_arrow_b3120(void* self);  // 1401b3120: BGSProjectile::GetOrCreateModelHandle

extern "C" long long sub_1406b78f0(Struct_1406b78f0_list* list /* src: GUESS (low) */, clib::BSTArray<void>* ctx /* src: GUESS (low) */) {
    unsigned count = list->count;  // src: GUESS (medium) entry count at +0x10
    if (!count)
        return 1;
    void** cur = (void**)list->armorAddons;  // src: GUESS (medium) entry array at +0
    void** end = cur + count;  // src: GUESS (medium) one past last entry
    if (cur == end)
        return 1;
    do {
        if (*cur) {
            TESModel* resolved = TESObjectARMA_GetBipedTESModel_7d040((TESObjectARMA*)*cur, ctx->capacity);  // src: GUESS (medium)
            if (resolved) {
                unsigned dispatchArgs[3];  // src: GUESS (medium) constant dispatch record
                dispatchArgs[0] = 0;
                dispatchArgs[1] = 3;
                dispatchArgs[2] = 0x1010001;
                Struct_1401a83d0* handler = (Struct_1401a83d0*)BSAutoQueuedResourceCollection_arrow_b3120(ctx->data);  // src: GUESS (low)
                TESModelDB_TESQueuedHandles_AddRequest((TESModelDB__TESQueuedHandles*)handler->queuedHandles, resolved, dispatchArgs);
            }
        }
        ++cur;
    } while (cur != end);
    return 1;
}
