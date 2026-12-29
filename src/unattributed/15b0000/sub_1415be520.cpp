// name: ResolveNamedLookupAndBind  // src: GUESS (confidence: low) (reads a name string from obj+0x60, looks it up twice via becb0/be800 with fallback, then passes the )
// sub_1415be520: if a3==0, resolve a BSStr from obj+0x60 (or Default) via becb0/be800 and pass to beec0.
#include "types/NamedObjectRecord.h"
#include <windows.h>
#include "global_names.h"  // global names
struct NamedObjectRecord;

namespace {
// Struct_1415be520_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415be520_objRef {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1415be520_objRef) == 0x8, "Struct_1415be520_objRef layout");
}

// Opaque_1415be520_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415be520_out;

struct BSStr {
    void* p;
    int n;
};

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710: BSString::Set
extern "C" long long FindMarketplaceCollection(void* s);  // 1415becb0: FindHandleByName
extern "C" NamedObjectRecord* GetOrCreateNamedRecord(void* s);  // 1415be800: GetOrCreateNamedRecord
extern "C" char DAT_141b58020[];

extern "C" void sub_1415be520(Opaque_1415be520_out* out /* src: GUESS (low) */, Struct_1415be520_objRef* objRef /* src: GUESS (medium) */, int skip /* src: GUESS (medium) */) {
    if (skip)
        return;
    NamedObjectRecord* obj = (NamedObjectRecord*)*(long long*)objRef->unk00;  // src: GUESS (medium)
    char* name = (char*)obj->name;  // src: GUESS (medium)
    BSStr bstr;  // src: GUESS (medium)
    bstr.p = 0;
    bstr.n = 0;
    // Fall back to the default string when the field is null.
    BSString_Set_0d710(&bstr, name ? name : str_Empty_19, 0);
    NamedObjectRecord* result = (NamedObjectRecord*)FindMarketplaceCollection(&bstr);  // src: GUESS (medium)
    if (!result) {
        // Retry with the alternate lookup, reloading the field.
        char* name2 = (char*)obj->name;  // src: GUESS (medium)
        bstr.p = 0;
        bstr.n = 0;
        BSString_Set_0d710(&bstr, name2 ? name2 : str_Empty_19, 0);
        result = GetOrCreateNamedRecord(&bstr);
    }
    result->operator=(obj);
}
