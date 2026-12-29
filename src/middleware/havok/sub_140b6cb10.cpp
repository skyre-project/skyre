// name: hkpWorldCallbackUtil::fireContactProcess  // src: HAVOK_SDK (called from a matched function 0.714; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireContactProcess(hkpWorld *,hkpContactProcessEvent &))
#include "types/hkpContactProcessEvent.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b6cb10_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6cb10_v11 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b6cb10_v11) == 0x18, "Struct_140b6cb10_v11 layout");
}

namespace {
// Struct_140b6cb10_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6cb10_v7 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b6cb10_v7) == 0x18, "Struct_140b6cb10_v7 layout");
}

namespace {
// Struct_140b6cb10_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6cb10_Value {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b6cb10_Value) == 0x20, "Struct_140b6cb10_Value layout");
}

namespace {
// Struct_140b6cb10_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6cb10_t {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b6cb10_t) == 0x20, "Struct_140b6cb10_t layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419f5878[];

extern "C" unsigned long long sub_140b6cb10(hkpWorld* self, hkpContactProcessEvent* a2) {
    unsigned long long result;
    a2->callbackFiredFrom = 0;
    result = (unsigned int)(self->contactListeners.size - 1);
    for (long long i = (int)result; i >= 0; --i) {
        result = (unsigned long long)self->contactListeners.data;
        if (((unsigned long long*)result)[i]) {
            Struct_140b6cb10_Value* Value = (Struct_140b6cb10_Value*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b6cb10_v7* v7 = (Struct_140b6cb10_v7*)Value->unk08;
            if ((unsigned long long)v7 < Value->unk18) {
                v7->unk00 = str_TtcpProcCb;
                v7->unk08 = __rdtsc();
                Value->unk08 = (unsigned long long)&v7->unk10;
            }
            void* v9 = ((void**)self->contactListeners.data)[i];
            (*(void (**)(void*, void*, void*))(*(char**)v9 + 0x30))(v9, a2, Value);
            Struct_140b6cb10_t* t = (Struct_140b6cb10_t*)TlsGetValue(hkMonitorStream_m_instance);
            result = (unsigned long long)t;
            Struct_140b6cb10_v11* v11 = (Struct_140b6cb10_v11*)t->unk08;
            if ((unsigned long long)v11 < t->unk18) {
                v11->unk00 = str_Et;
                result = __rdtsc();
                v11->unk08 = result;
                t->unk08 = (unsigned long long)&v11->unk10;
            }
        }
    }
    int v12 = self->contactListeners.size - 1;
    for (long long j = v12; j >= 0; --j) {
        unsigned long long* arr = (unsigned long long*)self->contactListeners.data;
        unsigned long long* p = arr + j;
        result = (unsigned long long)p;
        if (*p == 0) {
            int cnt = --self->contactListeners.size;
            int v16 = 8 * (cnt - v12);
            if (v16 > 0) {
                unsigned int v17 = ((unsigned int)(v16 - 1) >> 3) + 1;
                do {
                    *p = p[1];
                    p += 1;
                    result = (unsigned long long)p;
                    --v17;
                } while (v17);
            }
        }
        --v12;
    }
    return result;
}
