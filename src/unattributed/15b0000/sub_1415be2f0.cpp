// name: FindOrCreateNamedObject  // src: GUESS (confidence: low) (builds a string from self+0x60 with a default, looks it up, else creates and binds it to self)
// sub_1415be2f0: build BSStr from a1+0x60 (or Default); return becb0 result, else be800 + beec0 path
#include "types/NamedObjectRecord.h"
#include "global_names.h"  // global names
struct NamedObjectRecord;
struct Opaque_1415be2f0_found;
struct BSStr {
    char* data;
    unsigned len;
};
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long FindMarketplaceCollection(void* self);  // 1415becb0
extern "C" NamedObjectRecord* GetOrCreateNamedRecord(void* self);  // 1415be800
extern "C" char DAT_141b58020[];

extern "C" void* sub_1415be2f0(NamedObjectRecord* self /* src: GUESS (medium) */) {
    const char* overrideName = (char*)self->name;  // src: GUESS (medium)
    const char* text = str_Empty_19;  // src: GUESS (medium)
    if (overrideName)
        text = overrideName;
    BSStr key;  // src: GUESS (medium)
    key.data = 0;
    key.len = 0;
    BSString_Set_0d710(&key, text, 0);
    Opaque_1415be2f0_found* found = (Opaque_1415be2f0_found*)(FindMarketplaceCollection(&key));  // src: GUESS (medium)
    if (!found) {
        // Not found: rebuild the key from the same source and create the object.
        const char* name = (char*)self->name;  // src: GUESS (medium)
        key.data = 0;
        key.len = 0;
        const char* fallback = str_Empty_19;  // src: GUESS (medium)
        if (name)
            fallback = name;
        BSString_Set_0d710(&key, fallback, 0);
        NamedObjectRecord* obj = GetOrCreateNamedRecord(&key);  // src: GUESS (medium)
        obj->operator=(self);
        return obj;
    }
    return found;  // src: GUESS (low)
}
