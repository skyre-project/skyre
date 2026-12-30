// name: BSPlatform::GetUserContentEntryInfo  // src: GUESS (confidence: medium) (looks up a record by key, copies its +0x28 field into out or resets out, returns out; caller is Init)
// Looks up a record for a3 into a temp, then either assigns a2 from the record's +0x28 field or resets it, and calls sub_14125ad10 on a3.
#include "types/Struct_140611980.h"
#include <windows.h>

namespace {
// Struct_140611680_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140611680_entry {
    unsigned char _pad_0[0x28];
    unsigned char version[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140611680_entry) == 0x30, "Struct_140611680_entry layout");
}

// Opaque_140611680_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140611680_owner;

struct Rec;

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" char* sub_140611980(void* p);
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id, void* a3, void* a4);  // 140ce7930
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
struct Tmp {
    char d[0x30];
    ~Tmp() {}
};
}

extern "C" Rec* sub_140611680(Opaque_140611680_owner* owner /* src: GUESS (low) (unused parameter) */, Rec* out /* src: GUESS (medium) (returned and assigned) */, const Rec* key /* src: GUESS (medium) (passed to lookup and to sub_14125ad10) */) {
    Tmp scratch;  // src: GUESS (low) (temporary record buffer)
    Rec* record = (Rec*)BSPlatform_ContentId_ContentId_Copy(&scratch, key);  // src: GUESS (medium) (lookup result)
    Struct_140611980* entry = (Struct_140611980*)sub_140611980(record);  // src: GUESS (medium) (entry pointer from record)
    if (entry)
        Rec_ctor_e7ac0(out, ((Struct_140611680_entry*)entry)->version);  // src: GUESS (low)
    else
        BSPlatform_ContentVersion_ctor(out, 0, nullptr, nullptr);  // src: GUESS (low)
    BSPlatform_ContentId_dtor((char*)key);
    return out;  // src: GUESS (low)
}
