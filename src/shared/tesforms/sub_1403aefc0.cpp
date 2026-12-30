// name: TESForm::ResolveFormReferenceSlots  // src: GUESS (confidence: medium) (loops 8 slots of record-pointer arrays, remaps each form ID via AddCompileIndex, then rewrites the p)
// sub_1403aefc0: for 8 slots of a1, rewrites each nonzero entry's qword with sub_140559a10(resolved id).
#include "types/BGSSoundDescriptorForm.h"
#include "types/TESForm.h"
#include "types/TESNPC.h"
#include "types/TESFile.h"
#include "skd_ints.h"
struct TESFile;
struct TESForm;

namespace {
// Struct_1403aefc0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403aefc0_entry {
    void* sounds;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403aefc0_entry) == 0x18, "Struct_1403aefc0_entry layout");
}
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" BGSSoundDescriptorForm* BGSAudio_GetSoundDescriptor_59a10(unsigned int id);  // 140559a10

extern "C" void sub_1403aefc0(long long* slots /* src: GUESS (medium) */, TESNPC* form /* src: GUESS (medium) */) {
    if (form) {
        s64 remaining = 8;  // src: GUESS (high) loop over the 8 slots
        do {
            Struct_1403aefc0_entry* entry = (Struct_1403aefc0_entry*)*slots;  // src: GUESS (medium) slot's record pointer
            if (entry) {
                unsigned long long count = entry->count;  // src: GUESS (medium) entry count
                if ((unsigned int)count) {
                    unsigned int** begin = (unsigned int**)entry->sounds;  // src: GUESS (medium) entry array start
                    unsigned int** end = &begin[count];  // src: GUESS (medium) one past last element
                    for (; begin != end; ++begin) {
                        unsigned int* record = *begin;  // src: GUESS (medium) referenced record
                        if (record) {
                            unsigned int id = *record;  // src: GUESS (medium) form id to resolve
                            if (id) {
                                TESFile* ctx = TESForm_GetFile(form, -1);  // src: GUESS (medium) resolution context
                                TESForm_AddCompileIndex((TESForm*)&id, ctx);
                                *(void**)record = BGSAudio_GetSoundDescriptor_59a10(id);
                            }
                        }
                    }
                }
            }
            ++slots;
            --remaining;
        } while (remaining);
    }
}
