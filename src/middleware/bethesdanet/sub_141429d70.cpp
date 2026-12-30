// name: bnet::JsonValue::GetAt  // src: GUESS (confidence: low) (makes a new value from the element that the iterator stands on)
#include "global_names.h"  // global names

namespace {
// Struct_141429d70_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141429d70_obj {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_141429d70_obj) == 0x18, "Struct_141429d70_obj layout");
}
extern "C" void bnet_JsonValue_FreeCallback(char* a);  // 1414261c0
extern "C" void* (*DAT_143356368)(unsigned int);

// Allocates a 16-byte {a,b} record copied from **source (or zeroed) and fills out = {rec, sub_1414261c0}.
extern "C" void** sub_141429d70(void*** source /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    try {
        void** v;
        if (*source) {
            Struct_141429d70_obj* obj = (Struct_141429d70_obj*)**source;
            unsigned long long b = obj->unk08;
            unsigned long long c = obj->unk10;
            v = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
            *(unsigned long long*)v = b;
            *((unsigned long long*)v + 1) = c;
        } else {
            v = (void**)g_bnet_ModDetails_dtor_pItem(0x10);
            v[0] = 0;
            v[1] = 0;
        }
        out[0] = v;
        out[1] = (void*)&bnet_JsonValue_FreeCallback;
        return out;
    } catch (...) {
        throw;
    }
}
