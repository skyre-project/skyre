// name: bnet::Mods::ConvertStats  // src: GUESS (confidence: high) (ConvertStats - parses the stats JSON response: the "totals" member into a2+0x2d8)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414016b0: ConvertStats - parses the stats JSON response: the "totals" member into a2+0x2d8, then every entry of
// the "platforms" array: its key string is mapped to a platform index (sub_141400120); when found, that 0x38-byte
// record of a2 is copied to a2+0x2a0, and the entry's value is parsed with sub_141401980 (stops on error).
// a3 = error-code out (u64), a4 = message buffer.
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414016b0_a2_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414016b0_a2_3 {
    unsigned char _pad_0[0x2A0];
    unsigned char platformStats[0x38];         // 2A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char totalStats[0x8];          // 2D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414016b0_a2_3) == 0x2E0, "Struct_1414016b0_a2_3 layout");
}

namespace {
// Struct_1414016b0_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414016b0_a2_2 {
    unsigned char _pad_0[0x2A0];
    unsigned long long platformStats;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414016b0_a2_2) == 0x2A8, "Struct_1414016b0_a2_2 layout");
}

namespace {
// Struct_1414016b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414016b0_a2 {
    unsigned char _pad_0[0x2A0];
    unsigned char unk2A0[0x38];         // 2A0  src: SHAPE (embedded object: address only)
    unsigned char unk2D8[0x8];          // 2D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414016b0_a2) == 0x2E0, "Struct_1414016b0_a2 layout");
}

namespace {
// Struct_1414016b0_v8: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1414016b0_v8 {
    unsigned char _pad_0[0x8];
    char* key;                        // 08  src: GUESS (medium)
    unsigned long long keyLength;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x30];
};
static_assert(sizeof(Struct_1414016b0_v8) == 0x48, "Struct_1414016b0_v8 layout");
}

namespace {
// Struct_1414016b0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414016b0_v12 {
    unsigned char _pad_0[0x30];
    unsigned long long memberCount;           // 30  src: GUESS (medium)
    char* members;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414016b0_v12) == 0x40, "Struct_1414016b0_v12 layout");
}

extern "C" char ReadJsonObject_ec9a0(void* ctx, const char* name, void* fn, void* out);  // 1413ec9a0
extern "C" int FindJsonMemberDefault(const void* a, const char* b, void* c);  // 1413e6bd0
extern "C" void FixedString_Append_fb060(void* s, const char* p, unsigned long long n);  // 1412fb060
extern "C" void* PlatformFromText(void* result, const char* name);  // 141400120
extern "C" bool bnet_Mods_ConvertStatsData(void* json, char* stats, long long* out, void* request);  // 141401980
extern "C" char* FixedText512_Format(char* buf, const char* fmt, ...);  // 1413a06d0
extern "C" bool bnet_Logger_IsMuted(int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(int level, int a2);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" char DAT_141b58020[];
extern "C" int DAT_1420d5040;
extern "C" long long DAT_143356368;
extern "C" long long DAT_143356370;

namespace {
// bnet string: data, len, end, cap, local_buf[16]
struct BnetStr {
    char* data;
    unsigned long long len;
    char* end;
    unsigned long long cap;
    char local_buf[0x230];  // retail inline capacity is callee-owned (up to ~0x200); sized generously
};

// parse context {name, json, err-out, msg}; the same slots are reused as sub_141400120's {index, found} result
union Slot {
    struct {
        const char* name;
        long long a1;
        long long* err;
        long long a4;
    } c;
    struct {
        unsigned long long idx;
        char found;
    } r;
};

__forceinline void free_str(BnetStr& s) {
    if (s.data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        ((void (*)(char*))g_bnet_ModDetails_dtor_ptr)(s.data);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1414016b0(long long json /* src: GUESS (medium) */, Struct_1414016b0_a2_2* object /* src: GUESS (low) */, long long* error /* src: GUESS (medium) */, long long buf /* src: GUESS (medium) */) {
    Slot u;
    Struct_1414016b0_v12* platformsNode;
    long long totalsHolder[2];
    u.c.name = "ConvertStats";
    u.c.a1 = json;
    u.c.err = error;
    u.c.a4 = buf;
    if (!ReadJsonObject_ec9a0(&u, "totals", (void*)bnet_Mods_ConvertStatsData, &(*(unsigned char(*)[8])((Struct_1414016b0_a2_3*)object)->totalStats)))
        return;
    if (FindJsonMemberDefault((const void*)json, "platforms", &platformsNode))
        return;
    Struct_1414016b0_v8* unk38 = (Struct_1414016b0_v8*)platformsNode->members;
    char* recordsEnd = (char*)unk38 + 0x48 * platformsNode->memberCount;
    if ((char*)unk38 == recordsEnd)
        return;
    for (;;) {
        BnetStr s;
        s.data = nullptr;
        s.end = nullptr;
        s.cap = 0;
        s.local_buf[0] = 0;
        s.len = 0;
        FixedString_Append_fb060(&s, unk38->key, unk38->keyLength);
        const char* key = s.local_buf;
        if (s.end != s.data)
            key = s.data;
        PlatformFromText(&u, key);
        if (u.r.found) {
            char* src = (char*)object + 0x38 * u.r.idx;
            ((unsigned long long*)&object->platformStats)[0] = ((unsigned long long*)src)[0];
            ((unsigned long long*)&object->platformStats)[1] = ((unsigned long long*)src)[1];
            ((unsigned long long*)&object->platformStats)[2] = ((unsigned long long*)src)[2];
            ((unsigned long long*)&object->platformStats)[3] = ((unsigned long long*)src)[3];
            ((unsigned long long*)&object->platformStats)[4] = ((unsigned long long*)src)[4];
            ((unsigned long long*)&object->platformStats)[5] = ((unsigned long long*)src)[5];
            ((unsigned long long*)&object->platformStats)[6] = ((unsigned long long*)src)[6];
        }
        if (FindJsonMemberDefault(unk38, str_Empty_19, totalsHolder)) {
            FixedText512_Format((char*)buf, "%s: \"%s\" not found in JSON", "ConvertStats", str_Empty_19);
            *error = 0x1000000010001LL;
            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)(unsigned)g_bnet_LogCategory_BdkInternal) <= 1)
                    bnet_Log_BDK_Internal((void*)1, "JSON response error in %s: \"%s\" not found", "ConvertStats", str_Empty_19);
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
                    bnet_ReportLog_bdk_internal((void*)1, "JSON response error in %s: \"%s\" not found", "ConvertStats", str_Empty_19);
            }
            free_str(s);
            return;
        }
        bnet_Mods_ConvertStatsData((void*)totalsHolder[0], (char*)&(*(unsigned char(*)[56])((Struct_1414016b0_a2_3*)object)->platformStats), error, (void*)buf);
        if (*error) {
            free_str(s);
            return;
        }
        u.r.found = 0;
        free_str(s);
        ++unk38;
        if ((char*)unk38 == recordsEnd)
            return;
    }
}
