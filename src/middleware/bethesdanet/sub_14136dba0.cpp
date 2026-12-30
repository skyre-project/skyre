// name: bnet::Mods::WriteStatusName  // src: GUESS (confidence: low) (flag-gated lookup into a keyed table, forwards the found string to FixedString::Append, then invokes a global callback)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14136dba0: flag-gated lookup into a keyed table, forwards the found string to sub_14128b8d0, then invokes a global callback.
#include "global_names.h"  // global names
#pragma strict_gs_check(on)
struct Buf;
extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* JsonText_FromUInt64(void* out, unsigned long long key);  // 1413003d0
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" unsigned long long DAT_1420da488;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14136dba0(char* object /* src: GUESS (low) */, const void* mid /* src: GUESS (medium) */, const char* idRef /* src: GUESS (low) */) {
    unsigned long long textStorage[230];
    try {
        if (idRef[8]) {
            JsonWriter_BeginMember(object);
            JsonWriter_WriteKey(object, mid);
            long long* numberText = (long long*)JsonText_FromUInt64(textStorage, *(const unsigned long long*)idRef);
            long long numberChars = numberText[0];
            if (numberText[2] == numberText[0])
                numberChars = (long long)(numberText + 4);
            FixedString_Append_8b8d0((Buf*)object, (const char*)numberChars);
            if (textStorage[0] && g_bnet_ModDetails_dtor_pItem) {
                void* fn = g_bnet_ModDetails_dtor_ptr;
                if (fn)
                    ((void (*)(unsigned long long))fn)(textStorage[0]);
            }
        }
    } catch (...) {
        throw;
    }
}
