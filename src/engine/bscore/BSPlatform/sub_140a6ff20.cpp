// name: BSPlatform::FindEntryByNameAndKey  // src: GUESS (confidence: medium) (scans 0x80-byte entries at self+0x118 up to count at self+0x128, matching case-insensitive name and )
// sub_140a6ff20: scan a->table[0x128 entries] for a (name, key) match against a2 record; returns entry offset+base or 0.
#include "types/Struct_140a6caa0.h"
#include "types/Struct_140a6eb30.h"
#include "types/Struct_140a6d280.h"
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140a6ff20_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6ff20_entry {
    unsigned int contentId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* entryName;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a6ff20_entry) == 0x10, "Struct_140a6ff20_entry layout");
}

namespace {
// Struct_140a6ff20_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6ff20_record {
    unsigned int contentId;                 // 00  src: GUESS (medium)
    unsigned int unk04;                 // 04
    void* name;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* altName;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140a6ff20_record) == 0x20, "Struct_140a6ff20_record layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char DAT_141b58020[];

namespace {
struct StrH {
    char* p;
    int n;
};
struct Rel {
    char* p;
    ~Rel() { BSPlatform_ContentId_dtor(p); }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Struct_140a6d280* sub_140a6ff20(Struct_140a6caa0* self /* src: GUESS (medium) */, Struct_140a6ff20_record* record /* src: GUESS (medium) */) {
    unsigned index = 0;  // src: GUESS (medium) loop index over table entries
    Rel rel = {(char*)record};  // src: GUESS (low) RAII cleanup of record string
    if ((self->recordCount)) {
        for (;;) {
            struct alignas(8) {
                unsigned char key[0x8];
                unsigned char recName[0x10];
                unsigned char s2[0x10];
            } v15_ff;  // frame_fix: retail frame object v15 (v15,s1,secondName), class 14
            typedef unsigned v15_ff_t[2];
            v15_ff_t& key = *reinterpret_cast<v15_ff_t*>(v15_ff.key);  // src: GUESS (medium) lookup key pair
            typedef StrH s1_ff_t;
            s1_ff_t& recName = *reinterpret_cast<s1_ff_t*>(v15_ff.recName);  // src: GUESS (medium) record name string
            typedef StrH s2_ff_t;
            s2_ff_t& secondName = *reinterpret_cast<s2_ff_t*>(v15_ff.s2);  // src: GUESS (low) second string
            key[0] = record->contentId;
            key[1] = record->unk04;
            recName.p = nullptr;
            recName.n = 0;
            char* src1 = (char*)record->name;
            if (!src1) src1 = str_Empty_19;
            BSString_Set_0d710(&recName, src1, 0);
            secondName.p = nullptr;
            secondName.n = 0;
            char* src2 = (char*)record->altName;
            if (!src2) src2 = str_Empty_19;
            BSString_Set_0d710(&secondName, src2, 0);
            unsigned long long offset = (unsigned long long)index << 7;  // src: GUESS (medium) entries are 0x80 bytes
            Struct_140a6ff20_entry* entry = (Struct_140a6ff20_entry*)(offset + (unsigned long long)((*(void**)&self->records)));  // src: GUESS (medium) entry pointer
            const char* entryName = (const char*)entry->entryName;  // src: GUESS (medium) entry name string
            if (!entryName) entryName = str_Empty_19;
            const char* name = recName.p;  // src: GUESS (medium) record name text
            if (!name) name = str_Empty_19;
            bool namesMatch = entryName ? (_stricmp(name, entryName) == 0) : (recName.p == nullptr);  // src: GUESS (medium) case-insensitive compare
            bool matched = namesMatch && key[0] == entry->contentId;  // src: GUESS (medium) name and key both match
            BSPlatform_ContentId_dtor(key);
            if (matched)
                return (Struct_140a6d280*)(offset + (unsigned long long)((*(void**)&self->records)));
            if (++index >= (self->recordCount))
                break;
        }
    }
    return nullptr;
}
