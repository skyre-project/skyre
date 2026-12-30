// name: ParseJSONObjectArray  // src: GUESS (confidence: medium) (looks up a JSON array by key, invokes per-element callback, logs "not found"/"was null" errors)
// sub_1413e8b80: parses a JSON array of objects using a callback and logs errors on missing/null fields
#include "types/Struct_141404420.h"
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_1413e8b80_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413e8b80_a2;

// Opaque_1413e8b80_elem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1413e8b80_elem;

namespace {
// Struct_1413e8b80_a1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1413e8b80_a1::unk18; class not known)
struct Struct_1413e8b80_a1_unk18 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413e8b80_a1_unk18) == 0x18, "Struct_1413e8b80_a1_unk18 layout");
}

namespace {
// Struct_1413e8b80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1413e8b80_a1 {
    void* requestName;                        // 00  src: GUESS (low)
    void* root;                        // 08  src: GUESS (medium)
    void* errorCode;                        // 10  src: GUESS (medium)
    Struct_1413e8b80_a1_unk18* errorText;   // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e8b80_a1) == 0x20, "Struct_1413e8b80_a1 layout");
}

extern "C" int DAT_1420d5040;
extern "C" uint64_t DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {
struct FixedVec {
    uint64_t* p0;
    uint64_t* p1;
    uint64_t p2;
    uint64_t count;
    uint64_t inline_buf[4];

    __forceinline FixedVec() : p0(nullptr), p1(nullptr), p2(0), count(0) {}
    __forceinline ~FixedVec() {
        uint64_t* c = p0;
        uint64_t* a = p1;
        if (c != a)
            a = c;
        p1 = a;
        count = 0;
        if (c && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            g_bnet_ModDetails_dtor_ptr(c);
    }
};
}

extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(void* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" unsigned int bnet_Json_CollectElements_4(void* root, void* path, void* members);  // 1413f1260
extern "C" void std_vector_reserve_05f40(void* storage, unsigned long long newCap);  // 141405f40
extern "C" void* bnet_FixedVector_emplace_back_05470(void* self);  // 141405470
extern "C" char* ElementBuffer_GetLast(void* buffer);

extern "C" bool sub_1413e8b80(
    Struct_1413e8b80_a1* reader /* src: GUESS (low) */,
    Opaque_1413e8b80_a2* node /* src: GUESS (low) */,
    void (*a3)(uint64_t, void*, char*, char*),
    Struct_141404420* target /* src: GUESS (low) */,
    bool optional /* src: GUESS (low) */,
    bool quiet /* src: GUESS (low) */) {
    FixedVec vec;
    unsigned err = bnet_Json_CollectElements_4(reader->root, node, &vec);
    if (err == 0) {
        uint64_t cap;
        if ((int64_t)target->elements == (int64_t)target->unk08) {
            cap = 4;
        } else {
            cap = ((int64_t)target->unk10 - (int64_t)target->elements) / 0x5A8;
        }
        u64 needed = vec.count;
        if (needed > cap) {
            std_vector_reserve_05f40(target, needed);
            needed = vec.count;
        }
        uint64_t* cur = vec.inline_buf;
        uint64_t* end;
        if (vec.p0 != vec.p1) {
            cur = vec.p0;
            end = vec.p0 + needed;
        } else {
            end = vec.inline_buf + needed;
        }
        for (; cur != end; ++cur) {
            bnet_FixedVector_emplace_back_05470(target);
            Opaque_1413e8b80_elem* elem = (Opaque_1413e8b80_elem*)ElementBuffer_GetLast(target);
            a3(*cur, elem, (char*)reader->errorCode, (char*)reader->errorText);
            if (*(uint64_t*)reader->errorCode != 0)
                return false;
        }
        return true;
    }

    if (err == 0x22) {
        if (!quiet) {
            FixedText512_Format((char*)reader->errorText, "%s: \"%s\" was null in JSON", (char*)reader->requestName, (char*)node);
            *(uint64_t*)reader->errorCode = 0x1000000010002ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s", (char*)&reader->errorText->unk10);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s", (char*)&reader->errorText->unk10);
            }
        }
    } else {
        if (!optional) {
            FixedText512_Format((char*)reader->errorText, "%s: \"%s\" not found in JSON", (char*)reader->requestName, (char*)node);
            *(uint64_t*)reader->errorCode = 0x1000000010001ULL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned int)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", (char*)reader->requestName, (char*)node);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", (char*)reader->requestName, (char*)node);
            }
        }
    }
    return false;
}
