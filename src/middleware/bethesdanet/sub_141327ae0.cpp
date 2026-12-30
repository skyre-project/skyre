// name: bnet::Telemetry::WideToJsonText  // src: GUESS (confidence: medium) (builds a narrow-string scratch object from `a3` (via a temporary wide-string object))
// flags: -Ot -GS -EHs
// sub_141327ae0: builds a narrow-string scratch object from `a3` (via a temporary wide-string
// object), copies it into a1 through sub_14128b8d0 and releases the temporaries with the global
// free hook (DAT_143356368 non-null => hook at DAT_143356370).
#include "global_names.h"  // global names

namespace {
struct Empty {};
}

extern "C" void* FixedString_Append_8b8d0(void* self, const char* s);  // 14128b8d0
extern "C" void JsonWriter_WriteKey(void* out, const void* mid);  // 1413005b0
extern "C" void JsonWriter_BeginMember(void* self);  // 1413006c0
extern "C" void* FixedString_FixedString_Format_fff60(void* out, int v, Empty a3, Empty a4);  // 1412fff60
extern "C" void* FixedString_assign_Move_28600(void* self, void* v);  // 141328600
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct Scratch {
    unsigned long long p;
    unsigned long long x;
    unsigned long long q;
    unsigned long long r;
    char buf[0x710];
    Scratch() : p(0), q(0), r(0) {
        buf[0] = 0;
        x = 0;
    }
    ~Scratch() {
        if (p) {
            if (g_bnet_ModDetails_dtor_pItem) {
                if (g_bnet_ModDetails_dtor_ptr)
                    g_bnet_ModDetails_dtor_ptr((void*)p);
            }
        }
    }
    __forceinline const char* str() { return q != p ? (const char*)p : buf; }
};
struct Wide {
    unsigned long long d[230];
    Wide(int v) { FixedString_FixedString_Format_fff60(this, v, Empty(), Empty()); }
    ~Wide() {
        if (d[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr((void*)d[0]);
            d[0] = 0;
            d[1] = 0;
            d[2] = 0;
        }
    }
};
}

extern "C" void sub_141327ae0(void* object /* src: GUESS (low) */, const void* mid /* src: GUESS (medium) */, int number /* src: GUESS (medium) */) {
    JsonWriter_BeginMember(object);
    JsonWriter_WriteKey(object, mid);
    Scratch s;
    {
        Wide w(number);
        FixedString_assign_Move_28600(&s, &w);
    }
    FixedString_Append_8b8d0(object, s.str());
}
