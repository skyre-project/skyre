// name: ActiveEffect::ActiveEffect  // src: GUESS (confidence: low) (Copies form type byte at +0x1A, stores form at +8, zeroes fields, returns record; ref handle fallbac)
// sub_140296060: init record at a1 from a2 (byte +0x1a), sub-init at +0x50, then set dword +0x10 from a3 or global.
#include "types/Struct_140295fb0.h"
#include "skd_ints.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct TESObjectREFR;

namespace {
// Struct_140296060_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140296060_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140296060_form) == 0x1B, "Struct_140296060_form layout");
}

namespace {
// Struct_140296060_subRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140296060_subRecord {
    unsigned char _pad_0[0x18];
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    char unk30;                         // 30
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140296060_subRecord) == 0x38, "Struct_140296060_subRecord layout");
}
extern "C" unsigned int* CreateRefHandle(void* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" char* sub_140227ed0(void* a);
extern "C" void sub_140296110(void* a);
extern "C" int DAT_14219e55c;

extern "C" Struct_140295fb0* sub_140296060(Struct_140295fb0* self /* src: GUESS (medium) */, Struct_140296060_form* form /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    try {
        s64 zero = 0;  // src: GUESS (high)
        self->unk00 = form->formType;
        *(char**)&self->unk08 = (char*)form;
        self->unk10 = (int)zero;
        self->unk20 = (int)zero;
        *(long long*)&self->unk30 = zero;
        self->unk38 = zero;
        self->unk40 = zero;
        self->unk48 = zero;
        Struct_140296060_subRecord* subRecord = (Struct_140296060_subRecord*)&self->unk50[0];  // src: GUESS (medium)
        Struct_140296060_subRecord* handleSlot = subRecord;  // src: GUESS (low) (CreateRefHandle writes the handle through this slot)
        sub_140227ed0(subRecord);
        subRecord->unk18 = zero;
        subRecord->unk20 = zero;
        subRecord->unk28 = zero;
        subRecord->unk30 = zero;
        sub_140296110(self);  // src: GUESS (low)
        int handle;  // src: GUESS (medium)
        // no ref, or ref busy (refcount low bits set): fall back to the cached global handle
        if (!ref || (ref->_refCount & 0x3FF) != 0) {
            CreateRefHandle(&handleSlot, ref);
            handle = *(int*)&handleSlot;
        } else {
            handle = BSUntypedPointerHandle_16_10_hNull;
        }
        self->unk10 = handle;
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
