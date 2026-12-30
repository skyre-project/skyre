// name: ResolveNamedLookupAndBind  // src: GUESS (confidence: low) (reads a name string from obj+0x60, looks it up twice via becb0/be800 with fallback, then passes the )
// sub_1415be520: if a3==0, resolve a BSStr from obj+0x60 (or Default) via becb0/be800 and pass to beec0.
#include "types/NamedObjectRecord.h"
#include <windows.h>
#include "global_names.h"  // global names
struct NamedObjectRecord;

namespace {
// Struct_1415be520_objRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415be520_objRef {
    void* record;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415be520_objRef) == 0x8, "Struct_1415be520_objRef layout");
}

// Opaque_1415be520_out: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415be520_out;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char DAT_141b58020[];
struct NamePath_1415be520;
extern "C" NamedObjectRecord* FindMarketplaceCollection(NamePath_1415be520 path);  // 1415becb0
extern "C" NamedObjectRecord* GetOrCreateNamedRecord(NamePath_1415be520 path);  // 1415be800

// NamePath_1415be520: a BSString copy of a record's name, passed by value
struct NamePath_1415be520 {
    NamePath_1415be520(const NamePath_1415be520& other) : data(nullptr), len(0) { BSString_Set_0d710(this, other.CStr(), 0); }
    ~NamePath_1415be520();
    const char* CStr() const { return data ? data : str_Empty_19; }
    char* data;
    unsigned len;
};

// body: MUDCRAB (skyrim/interface/CollectionInfo_15be470.cpp)
extern "C" void sub_1415be520(Opaque_1415be520_out* ctx /* src: GUESS (low) */, Struct_1415be520_objRef* objHandle /* src: GUESS (medium) */, int reserveFlag /* src: GUESS (high) */) {
    if (reserveFlag == 0) {
        NamedObjectRecord* obj = *(NamedObjectRecord**)objHandle->record;  // src: GUESS (medium)
        const NamePath_1415be520& name = *(const NamePath_1415be520*)&obj->name;
        if (NamedObjectRecord* stored = FindMarketplaceCollection(name))
            stored->operator=(obj);
        else
            GetOrCreateNamedRecord(name)->operator=(obj);
    }
}
