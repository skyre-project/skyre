// name: TESForm_VisitSoundFileName  // src: GUESS (confidence: low) (RTTI-casts form to TESSoundFile, passes its file name or "Default" to a vfunc on self, else returns )
// sub_1401f0a00: if a2 is a TESSoundFile (via RTTI cast), tail-call vfunc+0x20 on a1 with its name or "Default"; else return null.
#include "types/BaseFormComponent.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401f0a00_soundFile: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f0a00_soundFile {
    unsigned char _pad_0[0x8];
    void* fileName;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f0a00_soundFile) == 0x10, "Struct_1401f0a00_soundFile layout");
}
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9a8[];
extern "C" char DAT_1420dfe98[];
extern "C" char DAT_141b58020[];

extern "C" void* sub_1401f0a00(void* self /* src: GUESS (medium) */, BaseFormComponent* form /* src: GUESS (medium) */) {
    // RTTI cast of form to TESSoundFile; null if the type does not match
    Struct_1401f0a00_soundFile* soundFile = (Struct_1401f0a00_soundFile*)RTDynamicCast_a97da(form, 0, BaseFormComponent_TypeDescriptor, TESSoundFile_TypeDescriptor, 0);  // src: GUESS (medium)
    if (soundFile) {
        // file name at +8 of the cast result; falls back to the "Default" string when empty
        const char* fileName = (const char*)soundFile->fileName;  // src: GUESS (low)
        const char* name = str_Empty_19;  // src: GUESS (medium)
        if (fileName)
            name = fileName;
        // vfunc at +0x20 of self's vtable receives the chosen name
        return (*(void* (**)(void*, const char*))(*(char**)self + 0x20))(self, name);
    }
    return soundFile;  // src: GUESS (low)
}
