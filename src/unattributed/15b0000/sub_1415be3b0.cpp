// name: RegisterNamedObject  // src: GUESS (confidence: low) (builds a string from obj+0x60 or default, looks up a handle by that string, then passes the handle a)
// sub_1415be3b0: if a3==0 and **a2 non-null, build a string from obj+0x60 (or Default) and pass it to beec0.
#include "types/NamedObjectRecord.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415be3b0_objPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415be3b0_objPtr {
    void* record;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415be3b0_objPtr) == 0x8, "Struct_1415be3b0_objPtr layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" NamedObjectRecord* GetOrCreateNamedRecord(void* self);  // 1415be800
extern "C" char DAT_141b58020[];

extern "C" void sub_1415be3b0(long long self /* src: GUESS (low) unused */, Struct_1415be3b0_objPtr* objPtr /* src: GUESS (medium) */, int skip /* src: GUESS (low) */) {
    if (!skip) {
        NamedObjectRecord* obj = (NamedObjectRecord*)*(long long*)objPtr->record;  // src: GUESS (medium) object whose +0x60 holds the name
        if (obj) {
            const char* name = str_Empty_19;  // src: GUESS (medium) default name
            struct {
                long long a;
                int b;
            } strObj_s = {};  // BSString {data, len|cap}: one object (callee reads +8..+0xb)
            long long& strData = strObj_s.a;  // src: GUESS (medium) string data pointer
            int& strLen = strObj_s.b;  // src: GUESS (medium) string length/capacity
            if (obj->name)
                name = (const char*)obj->name;
            BSString_Set_0d710(&strData, name, 0);
            // handle is looked up by the built name before registration
            NamedObjectRecord* handle = GetOrCreateNamedRecord(&strData);  // src: GUESS (low) result of string lookup
            handle->operator=(obj);
        }
    }
}
