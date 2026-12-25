// name: InitObjectAndDispatch  // src: GUESS (confidence: low) (zeroes a 3-qword object, passes it with ctx/data/flags to a callee, returns it)
// Zero-init 3-qword object at obj, call sub_1403eeeb0(ctx, data, obj, flags), return obj. (src: GUESS (low))
#include "types/TESTopic.h"
#include "types/Actor.h"

namespace {
// Struct_1405ebe30_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ebe30_obj {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_1405ebe30_obj) == 0x18, "Struct_1405ebe30_obj layout");
}
extern "C" long long sub_1403eeeb0(long long, Actor*, long long*, long long);

extern "C" long long* sub_1405ebe30(Struct_1405ebe30_obj* obj /* src: GUESS (medium) */, Actor* ctx /* src: GUESS (low) */, Actor* data /* src: GUESS (low) */, TESTopic* flags /* src: GUESS (low) */) {
    try {
        obj->unk00 = 0;
        obj->unk08 = 0;
        obj->unk10 = 0;
        sub_1403eeeb0((long long)ctx, data, (long long*)obj, (long long)flags);  // callee is TESTopic::RebuildRandomizedChainList (comment only); src: GUESS (low)
    } catch (...) {
        throw;
    }
    return (long long*)obj;  // src: GUESS (low)
}
