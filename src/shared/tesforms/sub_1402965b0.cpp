// name: ShutdownGlobalFormSingleton  // src: GUESS (confidence: low) (tears down sub-objects at 0x40-stride offsets of a global, frees 0x240 bytes, nulls the global)
// sub_1402965b0: tears down the global object at DAT_1431a5730 (sub-objects at +0x40..+0x200, then free 0x240 bytes) and nulls the global.
#include "global_names.h"  // global names

namespace {
// Struct_1402965b0_globalObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402965b0_globalObj {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x40];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x40];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x40];          // C0  src: SHAPE (embedded object: address only)
    unsigned char unk100[0x40];         // 100  src: SHAPE (embedded object: address only)
    unsigned char unk140[0x40];         // 140  src: SHAPE (embedded object: address only)
    unsigned char unk180[0x40];         // 180  src: SHAPE (embedded object: address only)
    unsigned char unk1C0[0x40];         // 1C0  src: SHAPE (embedded object: address only)
    unsigned char unk200[0x8];          // 200  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402965b0_globalObj) == 0x208, "Struct_1402965b0_globalObj layout");
}
extern "C" void sub_140295ce0(void*);  // ReleaseEntryArray (known name, comment only)
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* DAT_1431a5730;

extern "C" void sub_1402965b0() {
    Struct_1402965b0_globalObj* globalObj = (Struct_1402965b0_globalObj*)pLoadedReferenceCollection;  // src: GUESS (medium) (global object being torn down)
    if (globalObj) {
        sub_140295ce0(&globalObj->unk200);
        sub_140295ce0(&globalObj->unk1C0);
        sub_140295ce0(&globalObj->unk180);
        sub_140295ce0(&globalObj->unk140);
        sub_140295ce0(&globalObj->unk100);
        sub_140295ce0(&globalObj->unkC0);
        sub_140295ce0(&globalObj->unk80);
        sub_140295ce0(&globalObj->unk40);
        sub_140295ce0(globalObj);
        operator_delete_sized(globalObj, 0x240u);
    }
    pLoadedReferenceCollection = nullptr;
}
