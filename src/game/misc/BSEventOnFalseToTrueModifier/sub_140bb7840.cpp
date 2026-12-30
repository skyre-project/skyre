// name: BSEventOnFalseToTrueModifier::BSEventOnFalseToTrueModifier  // src: GUESS (confidence: low) (writes two vtables in sequence base then derived, initializes fields and a sub-object, returns this)
// sub_140bb7840: BSEventOnFalseToTrueModifier-style ctor (hkbNode base vtable, then derived vtable); returns this.
#include "global_names.h"  // global names

namespace {
// Struct_140bb7840_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb7840_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    int memSizeAndFlags;                          // 08  src: GUESS (low) (field of BSEventOnFalseToTrueModifier)
    unsigned char _pad_C[0x4];
    long long variableBindingSet;                    // 10  src: GUESS (low) (field of BSEventOnFalseToTrueModifier)
    long long cachedBindables;                    // 18  src: GUESS (low) (field of BSEventOnFalseToTrueModifier)
    int unk20;                          // 20
    int unk24;                          // 24
    unsigned char areBindablesCached;                // 28  src: GUESS (low) (field of BSEventOnFalseToTrueModifier)
    unsigned char _pad_29[0x7];
    long long userData;                    // 30  src: GUESS (low) (field of BSEventOnFalseToTrueModifier)
    unsigned char name[0x8];           // 38  src: GUESS (low) (field of BSEventOnFalseToTrueModifier)
    unsigned short id;               // 40  src: GUESS (low) (field of BSEventOnFalseToTrueModifier)
    unsigned char cloneState;                // 42  src: GUESS (low) (field of BSEventOnFalseToTrueModifier)
    unsigned char _pad_43[0x5];
    unsigned char enable;  // 48  src: GUESS (low) (field of BSEventOnFalseToTrueModifier)
    unsigned char _pad_49[0x7];
    unsigned short isFirstEventEnabled;  // 50  src: GUESS (low)
    unsigned char _pad_52[0x6];
    int firstEventId;  // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
    long long firstEventPayload;                    // 60  src: GUESS (medium)
    unsigned short isSecondEventEnabled;               // 68  src: GUESS (low)
    unsigned char _pad_6A[0x6];
    int secondEventId;  // 70  src: GUESS (medium)
    unsigned char _pad_74[0x4];
    long long secondEventPayload;                    // 78  src: GUESS (medium)
    unsigned short isThirdEventEnabled;               // 80  src: GUESS (low)
    unsigned char _pad_82[0x6];
    int thirdEventId;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x4];
    long long thirdEventPayload;                    // 90  src: GUESS (medium)
    unsigned short unk98;               // 98
    unsigned char unk9A;                // 9A
    unsigned char _pad_9B[0x5];
};
static_assert(sizeof(Struct_140bb7840_self) == 0xA0, "Struct_140bb7840_self layout");
}
extern "C" char* hkStringPtr_ctor_a76c0(void* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a04380[];

extern "C" __int64 sub_140bb7840(__int64 thisPtr /* src: GUESS (medium) */) {
    Struct_140bb7840_self* self = (Struct_140bb7840_self*)thisPtr;  // src: GUESS (low)
    self->memSizeAndFlags = 0x1ffff;
    self->variableBindingSet = 0;
    self->cachedBindables = 0;
    self->unk20 = 0;
    self->unk24 = 0x80000000;
    self->areBindablesCached = 0;
    // base-class vtable is installed first; it is overwritten by the derived vtable below
    self->vtbl = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0(&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->enable = 1;
    self->vtbl = BSEventOnFalseToTrueModifier_vftable;
    self->isFirstEventEnabled = 0;
    self->firstEventId = -1;
    self->firstEventPayload = 0;
    self->isSecondEventEnabled = 0;
    self->secondEventId = -1;
    self->secondEventPayload = 0;
    self->isThirdEventEnabled = 0;
    self->thirdEventId = -1;
    self->thirdEventPayload = 0;
    // set bit 1 in the qword at +0x30 (flag word)
    *(unsigned long long*)&self->userData |= 2ULL;
    self->unk98 = 0;
    self->unk9A = 0;
    return thisPtr;  // src: GUESS (low)
}
