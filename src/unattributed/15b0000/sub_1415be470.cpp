// name: ResolveNamedObjectAndBind  // src: GUESS (confidence: low) (reads name at obj+0x60, falls back to Default, looks up via BSStr helpers, then binds result to obj)
// sub_1415be470: if reserve-flag==0, resolve name string at obj+0x60 (or Default) via BSStr lookups, then call sub_1415beec0.
#include "types/NamedObjectRecord.h"
#include "global_names.h"  // global names
struct NamedObjectRecord;

namespace {
// Struct_1415be470_objHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415be470_objHandle {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1415be470_objHandle) == 0x8, "Struct_1415be470_objHandle layout");
}

// Opaque_1415be470_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415be470_ctx;

struct BSStr {
    char* data;
    unsigned len;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" long long FindMarketplaceCollection(void* s);  // 1415becb0
extern "C" NamedObjectRecord* GetOrCreateNamedRecord(void* s);  // 1415be800
extern "C" char DAT_141b58020[];

extern "C" void sub_1415be470(Opaque_1415be470_ctx* ctx /* src: GUESS (low) */, Struct_1415be470_objHandle* objHandle /* src: GUESS (medium) */, unsigned reserveFlag /* src: GUESS (high) */) {
    if (reserveFlag)
        return;
    char* defaultName = str_Empty_19;  // src: GUESS (medium)
    NamedObjectRecord* obj = (NamedObjectRecord*)*(long long*)objHandle->unk00;  // src: GUESS (medium)
    char* name = str_Empty_19;  // src: GUESS (medium)
    BSStr s;  // src: GUESS (medium) (BSString scratch, filled by sub_14010d710 = BSString::Set)
    s.data = 0;
    s.len = 0;
    if (obj->name)
        name = (char*)obj->name;
    BSString_Set_0d710(&s, name, 0);
    NamedObjectRecord* result = (NamedObjectRecord*)FindMarketplaceCollection(&s);  // src: GUESS (medium)
    if (!result) {
        // fall back to the name at obj+0x60, or Default if it is unset
        char* nameAtOffset = (char*)obj->name;  // src: GUESS (medium)
        s.data = 0;
        s.len = 0;
        if (nameAtOffset)
            defaultName = nameAtOffset;
        BSString_Set_0d710(&s, defaultName, 0);
        result = GetOrCreateNamedRecord(&s);
    }
    result->operator=(obj);
}
