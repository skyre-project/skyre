// name: JsonWriter::WriteSystemId  // src: GUESS (confidence: low) (builds a string from a 16-bit id via helpers, calls FixedString::Append, releases temps)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141389810: builds a string from a 16-bit id via helpers, calls sub_14128b8d0, releases temps.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Buf;

extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void* FixedString_FixedString_Format_fff60(void* out, unsigned int id);  // 1412fff60
extern "C" void FixedString_assign_Move_28600(void* dst, void* src);  // 141328600
extern "C" char DAT_1420da488[];
extern "C" char DAT_143356368[];
extern "C" char DAT_143356370[];

namespace {
struct ScopeGuard {
    ~ScopeGuard() {}
};
}

extern "C" __int64* sub_141389810(__int64* object /* src: GUESS (low) */, __int64 mid /* src: GUESS (medium) */, unsigned short systemId /* src: GUESS (medium) */) {
    ScopeGuard g;
    unsigned int v3 = systemId;
    JsonWriter_BeginMember((char*)object);
    JsonWriter_WriteKey(object, (const void*)mid);
    unsigned long long keyText[2];
    __m128i v9;
    char firstChar;
    unsigned long long v11[230];
    keyText[0] = 0;
    v9 = _mm_setzero_si128();
    firstChar = 0;
    keyText[1] = 0;
    void* v5 = FixedString_FixedString_Format_fff60(v11, v3);
    FixedString_assign_Move_28600(keyText, v5);
    if (v11[0]) {
        if (*(void**)g_bnet_ModDetails_dtor_pItem && *(void**)g_bnet_ModDetails_dtor_ptr)
            (*(void (**)(void*))g_bnet_ModDetails_dtor_ptr)((void*)v11[0]);
        v11[0] = 0;
        v11[1] = 0;
        v11[2] = 0;
    }
    char* v6 = &firstChar;
    if (((unsigned long long*)&v9)[0] != keyText[0])
        v6 = (char*)keyText[0];
    Buf* result = FixedString_Append_8b8d0((Buf*)object, v6);
    __int64* ret = (__int64*)result;
    if (keyText[0] && *(void**)g_bnet_ModDetails_dtor_pItem) {
        if (*(void**)g_bnet_ModDetails_dtor_ptr)
            ret = (__int64*)((void* (*)(void*))(*(void**)g_bnet_ModDetails_dtor_ptr))((void*)keyText[0]);
    }
    return ret;
}
