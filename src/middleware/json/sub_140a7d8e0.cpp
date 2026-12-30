#include "global_names.h"
// name: Json::Value::operator[]  // src: FO4_PDB (order: between 140a7d610 and 140a7d920; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 65, here 50)

namespace {
// Struct_140a7d8e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a7d8e0_a2 {
    long long next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long length;                    // 10  src: GUESS (medium)
    long long capacity;                    // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a7d8e0_a2) == 0x20, "Struct_140a7d8e0_a2 layout");
}
extern "C" long long Json_Value_find(long long self, long long* key, char* p);  // 140a844e0
extern "C" long long DAT_14325a7f0;

extern "C" long long sub_140a7d8e0(long long self /* src: GUESS (medium) */, Struct_140a7d8e0_a2* object /* src: GUESS (low) */) {
    Struct_140a7d8e0_a2* unk00 = object;
    if ((unsigned long long)object->capacity >= 0x10ULL)
        unk00 = (Struct_140a7d8e0_a2*)object->next;
    long long unk10 = object->length;
    if ((unsigned long long)object->capacity >= 0x10ULL)
        object = (Struct_140a7d8e0_a2*)object->next;
    long long r = Json_Value_find(self, (long long*)object, (char*)unk00 + unk10);
    if (!r)
        return Json_Value_nullRef;
    return r;
}
