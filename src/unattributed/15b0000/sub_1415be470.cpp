// name: ResolveNamedObjectAndBind  // src: GUESS (confidence: low) (reads name at obj+0x60, falls back to Default, looks up via BSStr helpers, then binds result to obj)
// sub_1415be470: if reserve-flag==0, resolve name string at obj+0x60 (or Default) via BSStr lookups, then call sub_1415beec0.
#include "types/NamedObjectRecord.h"
#include "global_names.h"  // global names
struct NamedObjectRecord;

namespace {
// Struct_1415be470_objHandle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415be470_objHandle {
    void* record;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415be470_objHandle) == 0x8, "Struct_1415be470_objHandle layout");
}

// Opaque_1415be470_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415be470_ctx;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char DAT_141b58020[];
struct NamePath_1415be470;
extern "C" NamedObjectRecord* FindMarketplaceCollection(NamePath_1415be470 path);  // 1415becb0
extern "C" NamedObjectRecord* GetOrCreateNamedRecord(NamePath_1415be470 path);  // 1415be800

// NamePath_1415be470: a BSString copy of a record's name, passed by value
struct NamePath_1415be470 {
    NamePath_1415be470(const NamePath_1415be470& other) : data(nullptr), len(0) { BSString_Set_0d710(this, other.CStr(), 0); }
    ~NamePath_1415be470();
    const char* CStr() const { return data ? data : str_Empty_19; }
    char* data;
    unsigned len;
};

// body: MUDCRAB (skyrim/interface/CollectionInfo_15be470.cpp)
extern "C" void sub_1415be470(Opaque_1415be470_ctx* ctx /* src: GUESS (low) */, Struct_1415be470_objHandle* objHandle /* src: GUESS (medium) */, unsigned reserveFlag /* src: GUESS (high) */) {
    if (reserveFlag == 0) {
        NamedObjectRecord* obj = *(NamedObjectRecord**)objHandle->record;  // src: GUESS (medium)
        const NamePath_1415be470& name = *(const NamePath_1415be470*)&obj->name;
        if (NamedObjectRecord* stored = FindMarketplaceCollection(name))
            stored->operator=(obj);
        else
            GetOrCreateNamedRecord(name)->operator=(obj);
    }
}
