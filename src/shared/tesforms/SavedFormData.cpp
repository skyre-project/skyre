// SavedFormData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SavedFormData.h
#include "types/SavedFormData.h"
#include "types/TESTopicInfo.h"
#include <string.h>
#include <stddef.h>
struct TESForm;
namespace {
// Struct_140633120_refBase: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140633120_refBase {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x5];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140633120_refBase) == 0x28, "Struct_140633120_refBase layout");
}
// Opaque_140633120_resolved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140633120_resolved;
namespace {
// Struct_140633120_parent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140633120_parent {
    unsigned char _pad_0[0x40];
    void* baseForm;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140633120_parent) == 0x48, "Struct_140633120_parent layout");
}
namespace {
}
extern "C" const char* TESForm_GetFullName(TESForm* form);
extern "C" void* TESObjectREFR_GetBaseFullName(void* a);
extern "C" void* crt_memset(void*, int, unsigned long long);

// sub_140633120  name: SavedFormData::GetFormName  // src: FO4_PDB (SavedFormData::GetFormName, tufill sim 0.92)
// Resolves an object's display name into buf (strcpy_s/strcat_s), with "UNLOADED" fallbacks.
unsigned __int64 SavedFormData::GetFormName(char* buf /* src: GUESS (high) */, unsigned int bufSize /* src: GUESS (high) */) {
    SKD_FN(140633120);
    SavedFormData* self /* src: GUESS (medium) */ = this;
    size_t size = bufSize;  // src: GUESS (high)
    void* target = self->form;  // src: GUESS (medium)
    if (!target)
        return (unsigned int)strcpy_s(buf, size, "UNLOADED");

    Opaque_140633120_resolved* resolved = (Opaque_140633120_resolved*)(*(void* (**)(void*, ...))(*(char**)target + 0x160))(target);  // src: GUESS (medium)
    const char* name;  // src: GUESS (medium)
    if (resolved)
        name = ((const char* (*)(void*))TESObjectREFR_GetBaseFullName)(resolved);
    else
        name = TESForm_GetFullName((TESForm*)self->form);

    strcpy_s(buf, size, name);

    unsigned __int64 result = -1;  // src: GUESS (medium)
    do ++result;
    while (buf[result]);
    if (!result) {
        // Empty result: retry with the fallback name from the target's vtable.
        void* fallbackObj = self->form;  // src: GUESS (medium)
        const char* fallbackName = (*(const char* (**)(void*, ...))(*(char**)fallbackObj + 0x190))(fallbackObj);  // src: GUESS (medium)
        result = (unsigned int)strcpy_s(buf, size, fallbackName);
    }

    size_t len = -1;  // src: GUESS (medium)
    do ++len;
    while (buf[len]);
    if (!len) {
        char* refBase = (char*)self->form;  // src: GUESS (medium)
        if (((TESTopicInfo*)refBase)->formType == 0x4C) {
            Struct_140633120_parent* parent = (Struct_140633120_parent*)(*(char**)&((TESTopicInfo*)refBase)->parentTopic);  // src: GUESS (low)
            void* baseForm = parent->baseForm;  // src: GUESS (low)
            const char* baseName = (*(const char* (**)(void*, ...))(*(char**)baseForm + 0x190))(baseForm);  // src: GUESS (low)
            result = (unsigned int)strcpy_s(buf, size, baseName);
        }
    }

    if (self->unloaded) {
        // Flagged objects get an "UNLOADED - " prefix on the resolved name.
        char Destination[272];
        memcpy(Destination, "UNLOADED - ", 12);
        crt_memset(&Destination[0xC], 0, 0xF8);
        strcat_s(Destination, 0x104, buf);
        return (unsigned int)strcpy_s(buf, size, Destination);
    }
    return result;
}
