// name: DispatchWideLogMessage  // src: GUESS (confidence: low) (formats a wide message, builds a "%s_%s" category, wraps it as JSON "message" and sends it to sub_14)
// sub_14128c940: formats a wide log message and dispatches it as a JSON "message" payload
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14128c940_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14128c940_a4;

namespace {
// Struct_14128c940_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14128c940_base {
    unsigned char _pad_0[0x1A70];
    unsigned long long loggerState;  // 1A70  src: GUESS (low)
};
static_assert(sizeof(Struct_14128c940_base) == 0x1A78, "Struct_14128c940_base layout");
}

namespace {
// Struct_14128c940_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14128c940_v8 {
    unsigned char _pad_0[0xB571];
    unsigned char isMuted;  // B571  src: GUESS (low)
    unsigned char _pad_B572[0x6];
};
static_assert(sizeof(Struct_14128c940_v8) == 0xB578, "Struct_14128c940_v8 layout");
}

extern "C" char DAT_143351350;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

extern "C" void JsonWriter_WriteTextMember(void* self, const void* a, const void* b);  // 14128ab20
extern "C" void bnet_TextBuffers_Clear(void* self);  // 14128b600
extern "C" void bnet_SendLogEvent(int level, const char* eventName, const char* metadata);  // 14128cb80
extern "C" const char* GetLogLevelName(int level);  // 14128d700
extern "C" __int64 FixedString_FixedString_Format_8d8b0(__int64 dest, const char* fmt, ...);  // 14128d8b0
extern "C" long long FixedString_FixedString_Format_8d9c0(long long self, const char* format, ...);  // 14128d9c0
extern "C" int vswprintf_Thunk(void* aw1, unsigned long long aw2, const void* aw3, void* aw4);  // 14128f180
extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" void* JsonWriter_ctor_ffec0(void* self);  // 1412ffec0

namespace {

struct StrBuf {
    char* p0;
    char* p1;
    char* p2;
    char* p3;
    char inlineBuf[0x800];

    __forceinline StrBuf() {
        p0 = 0;
        p2 = 0;
        p3 = 0;
        inlineBuf[0] = 0;
        p1 = 0;
    }

    __forceinline ~StrBuf() {
        if (p0) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(p0);
            }
            p0 = 0;
            p1 = 0;
            p2 = 0;
        }
    }

    __forceinline const char* c_str() const {
        const char* res = inlineBuf;
        if (p2 != p0)
            res = p0;
        return res;
    }
};

struct JsonBuf {
    void* p0;
    void* p1;
    void* p2;
    void* p3;
    char inlineBuf[0x1050];

    __forceinline JsonBuf() {
        JsonWriter_ctor_ffec0(this);
    }

    __forceinline ~JsonBuf() {
        bnet_TextBuffers_Clear(&p0);
    }

    __forceinline const char* c_str() const {
        const char* res = inlineBuf;
        if (p2 != p0)
            res = (const char*)p0;
        return res;
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14128c940(unsigned int level /* src: GUESS (medium) */, const char* channel /* src: GUESS (medium) */, const wchar_t* format /* src: GUESS (medium) */, Opaque_14128c940_a4* vaList /* src: GUESS (medium) */) {
    if (g_bnet_Logger_Start_flag) {
        Struct_14128c940_base* base = (Struct_14128c940_base*)bnet_GetGlobalContext();
        Struct_14128c940_v8* loggerState = (Struct_14128c940_v8*)base->loggerState;
        if (loggerState && !loggerState->isMuted) {
            wchar_t buffer[0x800];
            vswprintf_Thunk(buffer, 0x800, format, vaList);

            StrBuf eventName;
            const char* levelName = GetLogLevelName(level);
            FixedString_FixedString_Format_8d8b0((__int64)&eventName, "%s_%s", channel, levelName);

            JsonBuf jbuf;

            StrBuf messageText;
            FixedString_FixedString_Format_8d9c0((long long)&messageText, "%ls", buffer);

            JsonWriter_WriteTextMember(&jbuf, "message", messageText.c_str());
            bnet_SendLogEvent(level, eventName.c_str(), jbuf.c_str());
        }
    }
}
