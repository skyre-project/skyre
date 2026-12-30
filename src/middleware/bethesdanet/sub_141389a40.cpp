// name: JsonWriter::WriteUInt16  // src: GUESS (confidence: medium) (Formats a 16-bit unsigned integer via a stream and appends it to a buffer)
// Formats a 16-bit unsigned integer via a stream and appends it to a buffer.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Buf;

extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void JsonWriter_BeginMember(char* self);  // 1413006c0
extern "C" void* FixedString_FixedString_Format_fff60(void* a1, int a2, __int64 aw3, __int64 aw4);  // 1412fff60
extern "C" unsigned long long* FixedString_assign_Move_28600(unsigned long long* dst, unsigned long long* other);  // 141328600
extern "C" Buf* FixedString_Append_8b8d0(Buf* self, const char* s);  // 14128b8d0

namespace {
struct TempStr {
    char* ptr;
    uint64_t len;
    char* inline_ptr;
    uint64_t cap;
    char buf[0x210];
    __forceinline TempStr() : ptr(nullptr), len(0), inline_ptr(nullptr), cap(0) {
        buf[0] = 0;
    }
    __forceinline ~TempStr() {
        if (ptr && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }
};

struct BigStream {
    void* p0;
    void* p1;
    void* p2;
    char pad[0x730 - 0x18];
    __forceinline ~BigStream() {
        if (p0) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(p0);
            }
            p0 = nullptr;
            p1 = nullptr;
            p2 = nullptr;
        }
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141389a40(Buf* object /* src: GUESS (low) */, unsigned short number /* src: GUESS (medium) */) {
    int rawNumber = number;
    JsonWriter_BeginMember((char*)object);
    TempStr str;
    {
        BigStream stream;
        void* formattedText = FixedString_FixedString_Format_fff60(&stream, rawNumber, 0, 0);
        FixedString_assign_Move_28600((unsigned long long*)&str, (unsigned long long*)formattedText);
    }
    const char* s = str.buf;
    if (str.inline_ptr != str.ptr) {
        s = str.ptr;
    }
    FixedString_Append_8b8d0(object, s);
}
