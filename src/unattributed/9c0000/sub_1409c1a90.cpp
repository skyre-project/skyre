// name: Owner_SendTaggedEventToTarget  // src: GUESS (confidence: low) (reads owner+8 target, builds a type-5 variant with tag, dispatches vtbl+0x158 on target)
#include <windows.h>

namespace {
// Struct_1409c1a90_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c1a90_owner {
    unsigned int stackId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* virtualMachine;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c1a90_owner) == 0x10, "Struct_1409c1a90_owner layout");
}

struct Variant;
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

namespace {
struct Slot {
    unsigned long long a;
    unsigned long long b;
};
}

// sub_1409c1a90: if owner->target is set, build Variant{5, tag} and dispatch vtbl+0x158 on target, then clear the variant.
extern "C" void sub_1409c1a90(Struct_1409c1a90_owner* owner /* src: GUESS (low) */, unsigned char tag /* src: GUESS (low) */) {
    try {
        char* target = owner->virtualMachine;  // src: GUESS (medium) (object at +8 of owner)
        if (target) {
            volatile unsigned long long payload;  // src: GUESS (medium) (written as 5 then read back)
            payload = 0;
            *(volatile unsigned*)&payload = 5;
            Slot args;  // src: GUESS (medium) (variant-shaped block passed to dispatch)
            args.a = payload;
            args.b = tag;
            (*(void (**)(void*, unsigned int, void*, void*))(*(char**)target + 0x158))(target, owner->stackId, &args, owner);
            BSScript_Variable_Cleanup(&args);
        }
    } catch (...) {
        throw;
    }
}
