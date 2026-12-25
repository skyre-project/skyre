// name: InitializeAndRegister  // src: GUESS (confidence: low) (fetches a manager singleton, registers self via callee, validates with a second helper, then zeroes )
// sub_1411f54e0: validates the object via two callees and zeroes four fields at +0x28/+0x38/+0x3C/+0x48; returns 1 on success.
#include "types/Struct_140ec39f0.h"
#include "types/BSWin32TaskletManager.h"
struct BSTaskletManager;

namespace {
// Struct_1411f54e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411f54e0_self {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    int unk38;                          // 38
    char unk3C;                         // 3C
    unsigned char _pad_3D[0xB];
    int unk48;  // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1411f54e0_self) == 0x50, "Struct_1411f54e0_self layout");
}
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" char BSTaskletManager_CreateTaskGroup(BSTaskletManager* manager /* src: GUESS (low) */, void* out /* src: GUESS (low) */);
extern "C" unsigned char BSTaskletManager_OpenTaskGroup(BSTaskletManager* helper /* src: GUESS (low) */, void* target /* src: GUESS (low) */);  // 140ec3a30

extern "C" char sub_1411f54e0(Struct_140ec39f0* self /* src: GUESS (medium) */) {
    BSWin32TaskletManager* manager = BSTaskletManager_QInstance();  // src: GUESS (low)
    if (!BSTaskletManager_CreateTaskGroup(manager, self))
        return 0;
    BSWin32TaskletManager* helper = BSTaskletManager_QInstance();  // src: GUESS (low)
    if (!BSTaskletManager_OpenTaskGroup(helper, self))
        return 0;
    // reset state fields once both checks have passed
    self->unk28 = 0;
    self->unk38 = 0;
    self->unk3C = 0;
    self->unk48 = 0;
    return 1;
}
