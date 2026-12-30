// name: bnet::Messages::ConvertEntries  // src: GUESS (confidence: high) (parses an entry JSON object ("ConvertEntries") into the target entry structure)
// sub_141410d60: parses an entry JSON object ("ConvertEntries") into the target entry structure
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_141410d60_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141410d60_a2_2 {
    unsigned char _pad_0[0x1830];
    unsigned char startDateEnd[0x50];        // 1830  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char endDateEnd[0x8];         // 1880  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141410d60_a2_2) == 0x1888, "Struct_141410d60_a2_2 layout");
}

namespace {
// Struct_141410d60_dst_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141410d60_dst_2 {
    unsigned char _pad_0[0x8];
    unsigned char heapEnd[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141410d60_dst_2) == 0x10, "Struct_141410d60_dst_2 layout");
}

namespace {
// Struct_141410d60_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141410d60_a2 {
    unsigned char _pad_0[0x80];
    unsigned char platforms[0x28];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char version[0x8];           // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char videos[0x988];         // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char images[0x990];        // A38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char json[0xA0];        // 13C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char title[0x60];        // 1468  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entryTitle[0x60];        // 14C8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char body[0x218];       // 1528  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char messageId[0x40];        // 1740  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char createTime[0x8];         // 1780  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char createTimeText[0x48];        // 1788  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char updateTime[0x8];         // 17D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char updateTimeText[0x48];        // 17D8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char startDate[0x8];         // 1820  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char startDateText[0x8];         // 1828  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char startDateEnd[0x10];        // 1830  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char startDateLength[0x8];         // 1840  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char startDateChars[0x28];        // 1848  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char endDate[0x8];         // 1870  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char endDateText[0x8];         // 1878  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char endDateEnd[0x10];        // 1880  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char endDateLength[0x8];         // 1890  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char endDateChars[0x8];         // 1898  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141410d60_a2) == 0x18A0, "Struct_141410d60_a2 layout");
}

namespace {
// Struct_141410d60_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141410d60_a4 {
    unsigned char _pad_0[0x8];
    unsigned char length[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char chars[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141410d60_a4) == 0x18, "Struct_141410d60_a4 layout");
}

namespace {
// Struct_141410d60_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141410d60_dst {
    unsigned char _pad_0[0x8];
    unsigned char heapEnd[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char length[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char chars[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141410d60_dst) == 0x28, "Struct_141410d60_dst layout");
}

struct Src {
    const void* p0;
    const void* p1;
    const void* p2;
    const void* p3;
};

extern "C" long long std_vector_dtor_6e430(long long* self);  // 14126e430
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned long long bnet_StringLength(const char* str);  // 14128eb90
extern "C" void FixedString_Append_ae090(unsigned long long* self, const char* text, unsigned long long length);  // 1412ae090
extern "C" void bnet_Log_BDK_Internal(void* a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(void* a, const char* fmt, ...);  // 1412d7cb0
extern "C" void FixedString_Append_fb060(unsigned long long* self, const char* text, unsigned long long length);  // 1412fb060
extern "C" void FixedString_WarnUnless_fb4a0(__int64 a1, bool condition, const char* message);  // 1412fb4a0
extern "C" int bnet_ParsePlatformName(char* String1);  // 141309b80
extern "C" void FixedString_Append_7d9d0(unsigned long long* self, const char* text, unsigned long long length);  // 14137d9d0
extern "C" int bnet_JsonNode_ReadFixedString(void* a1, void* str, unsigned long long* dest);  // 1413e7030
extern "C" int bnet_JsonNode_ReadStringView(void* a, void* b, unsigned long long* out);  // 1413e71d0
extern "C" char ReadJsonString_ee180(void** context, char* name, void* out, char optional, char nullable);  // 1413ee180
extern "C" char ReadJsonString_ee900(const char** context, char* name, void* out, bool optional, bool nullable);  // 1413ee900
extern "C" void UnescapeJsonText_f07a0(Src* a1, void* a2);  // 1413f07a0
extern "C" char bnet_Json_ReadStringArray_0c400(void* context, const char* path, void* allocator, char optional, char nullable);  // 14140c400
extern "C" char bnet_Json_ReadStringArray_0c6f0(void* context, const char* path, void* items, char optional, char nullable);  // 14140c6f0
extern "C" char bnet_Json_ReadArray_0cf40(void* context, const char* path, void* a3, void* buffer, char optional, char nullable);  // 14140cf40
extern "C" char bnet_Json_ReadArray_0d220(void* context, const char* path, void* a3, void* container, char optional, char nullable);  // 14140d220
extern "C" char ReadJsonString_0d8e0(void** context, char* name, void* out, char optional, char nullable);  // 14140d8e0
extern "C" void UnescapeJsonText_0e130(void* source, void* dest);  // 14140e130
extern "C" void UnescapeJsonText_0e3e0(void* source, void* dest);  // 14140e3e0
extern "C" void std_Destroy_range_0x40_0f520(void* a1, void* last);  // 14140f520
extern "C" long long std_vector_dtor_105f0(long long* self);  // 1414105f0
extern "C" void bnet_FixedVector_0x40_clear(void* self);  // 141410ce0
extern "C" char ConvertEntryImage(const char* json, long long image, const char* error, const char* request);  // 141411450
extern "C" char ConvertEntryVideo(char* json, char* video, char* error, char* request);  // 141411660
extern "C" long long FixedVector_push_back_12a60(long long* self, unsigned int* item);  // 141412a60
extern "C" char ReadJsonInt(const char** context, const char* name, int* out, char optional, char nullable);  // 1414481a0
extern "C" char ReadJsonDate(void** context, char* name, unsigned long long* out, bool optional);  // 141448540

extern "C" unsigned int DAT_1420d5040;
extern "C" unsigned long long DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct SmallStr40 {
    char* data;
    char* unk8;
    char* cap_ptr;
    unsigned long long len;
    char buf[32];
};

struct SmallStr50 {
    char* data;
    char* unk8;
    char* cap_ptr;
    unsigned long long len;
    char buf[48];
};

struct LargeStr410 {
    char* data;
    char* unk8;
    char* cap_ptr;
    unsigned long long len;
    char buf[0x3F0];
};

struct PlatformElem {
    char* data;
    char* unk8;
    char* cap_ptr;
    unsigned long long len;
    char buf[32];
};

struct PlatformArray {
    PlatformElem* begin;
    PlatformElem* end;
    unsigned long long cap;
    unsigned long long size;
    PlatformElem inline_buf[1];
};

}  // namespace

extern "C" char sub_141410d60(const char* json /* src: GUESS (low) */, Struct_141410d60_a2* record /* src: GUESS (medium) */, char* error /* src: GUESS (low) */, Struct_141410d60_a4* request /* src: GUESS (low) */) {
    const char* ctx1[4];
    void* ctx2[4];
    void* ctx3[4];
    const char* ctx4[4];
    SmallStr40 ctx5_or_str;
    int version = 0;

    ctx1[0] = "ConvertEntries";
    ctx1[1] = json;
    ctx1[2] = error;
    ctx1[3] = (char*)request;

    ctx5_or_str.data = "ConvertEntries";
    ctx5_or_str.unk8 = const_cast<char*>(json);
    ctx5_or_str.cap_ptr = error;
    ctx5_or_str.len = reinterpret_cast<unsigned long long>(request);

    ctx3[0] = "ConvertEntries";
    ctx3[1] = const_cast<char*>(json);
    ctx3[2] = error;
    ctx3[3] = request;

    ctx4[0] = "ConvertEntries";
    ctx4[1] = json;
    ctx4[2] = error;
    ctx4[3] = (char*)request;

    ctx2[0] = "ConvertEntries";
    ctx2[1] = const_cast<char*>(json);
    ctx2[2] = error;
    ctx2[3] = request;

    *reinterpret_cast<unsigned long long*>(error) = 0;

    if (!ReadJsonString_ee900(ctx1, "entry_title", &record->entryTitle, false, false))
        return 0;
    if (!ReadJsonString_0d8e0(((void**)(ctx1)), "ctime", &record->createTimeText, 0, 0))
        return 0;
    if (!ReadJsonDate(ctx2, "ctime", reinterpret_cast<unsigned long long*>((char*)&record->createTime), false))
        return 0;
    if (!ReadJsonString_0d8e0(((void**)(ctx1)), "utime", &record->updateTimeText, 0, 0))
        return 0;
    if (!ReadJsonDate(ctx2, "utime", reinterpret_cast<unsigned long long*>((char*)&record->updateTime), false))
        return 0;
    if (!ReadJsonString_ee180(((void**)(ctx1)), "message_id", &record->messageId, 0, 0))
        return 0;
    if (!ReadJsonInt(ctx4, "version", &version, 0, 0))
        return 0;

    *(int*)&record->version = version;

    ctx1[0] = nullptr;
    ctx1[1] = nullptr;
    if (!bnet_JsonNode_ReadStringView(const_cast<char*>(json), "body", reinterpret_cast<unsigned long long*>(ctx1))) {
        UnescapeJsonText_0e130(ctx1, &record->body);
    }

    ctx1[0] = nullptr;
    ctx1[1] = nullptr;
    if (!bnet_JsonNode_ReadStringView(const_cast<char*>(json), "title", reinterpret_cast<unsigned long long*>(ctx1))) {
        UnescapeJsonText_f07a0(reinterpret_cast<Src*>(ctx1), &record->title);
    }

    SmallStr50 startDateStr;
    startDateStr.data = nullptr;
    startDateStr.cap_ptr = nullptr;
    startDateStr.len = 0;
    startDateStr.buf[0] = 0;
    startDateStr.unk8 = nullptr;

    ctx1[0] = nullptr;
    ctx1[1] = nullptr;
    if (!bnet_JsonNode_ReadStringView(const_cast<char*>(json), "start_date", reinterpret_cast<unsigned long long*>(ctx1))) {
        UnescapeJsonText_0e3e0(ctx1, &startDateStr);
        *(unsigned long long*)&record->startDateLength = 0;
        *(char*)&record->startDateChars = 0;
        *reinterpret_cast<unsigned long long*>((char*)((Struct_141410d60_a2_2*)record)->startDateEnd) = *(unsigned long long*)&record->startDateText;
        const char* p = startDateStr.buf;
        if (startDateStr.cap_ptr != startDateStr.data)
            p = startDateStr.data;
        FixedString_Append_7d9d0(reinterpret_cast<unsigned long long*>((char*)&record->startDateText), p, startDateStr.len);
        ReadJsonDate(ctx2, "start_date", reinterpret_cast<unsigned long long*>((char*)&record->startDate), true);
    }

    SmallStr50 endDateStr;
    endDateStr.data = nullptr;
    endDateStr.cap_ptr = nullptr;
    endDateStr.len = 0;
    endDateStr.buf[0] = 0;
    endDateStr.unk8 = nullptr;

    ctx1[0] = nullptr;
    ctx1[1] = nullptr;
    if (!bnet_JsonNode_ReadStringView(const_cast<char*>(json), "end_date", reinterpret_cast<unsigned long long*>(ctx1))) {
        UnescapeJsonText_0e3e0(ctx1, &endDateStr);
        *(unsigned long long*)&record->endDateLength = 0;
        *(char*)&record->endDateChars = 0;
        *reinterpret_cast<unsigned long long*>((char*)((Struct_141410d60_a2_2*)record)->endDateEnd) = *(unsigned long long*)&record->endDateText;
        const char* p = endDateStr.buf;
        if (endDateStr.cap_ptr != endDateStr.data)
            p = endDateStr.data;
        FixedString_Append_7d9d0(reinterpret_cast<unsigned long long*>((char*)&record->endDateText), p, endDateStr.len);
        ReadJsonDate(ctx2, "end_date", reinterpret_cast<unsigned long long*>((char*)&record->endDate), true);
    }

    bnet_Json_ReadStringArray_0c6f0(&ctx5_or_str, "custom_channel_tags", record, 1, 0);

    PlatformArray platforms;
    platforms.begin = nullptr;
    platforms.end = nullptr;
    platforms.cap = 0;
    platforms.size = 0;

    if (bnet_Json_ReadStringArray_0c400(&ctx5_or_str, "platform", &platforms, 0, 0)) {
        PlatformElem* cur = platforms.inline_buf;
        PlatformElem* end;
        if (platforms.begin != platforms.end) {
            cur = platforms.begin;
            end = platforms.begin + platforms.size;
        } else {
            end = platforms.inline_buf + platforms.size;
        }

        for (; cur != end; ++cur) {
            ctx5_or_str.data = nullptr;
            ctx5_or_str.cap_ptr = nullptr;
            ctx5_or_str.len = 0;
            ctx5_or_str.buf[0] = 0;
            ctx5_or_str.unk8 = nullptr;

            const char* src = cur->data;
            if (cur->cap_ptr == cur->data)
                src = cur->buf;
            FixedString_Append_ae090(reinterpret_cast<unsigned long long*>(&ctx5_or_str), src, cur->len);

            char* str_ptr = ctx5_or_str.buf;
            if (ctx5_or_str.cap_ptr != ctx5_or_str.data)
                str_ptr = ctx5_or_str.data;

            unsigned int platformId = bnet_ParsePlatformName(str_ptr);
            *reinterpret_cast<unsigned int*>(ctx1) = platformId;
            FixedVector_push_back_12a60(reinterpret_cast<long long*>((char*)&record->platforms), reinterpret_cast<unsigned int*>(ctx1));

            if (ctx5_or_str.data && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
                g_bnet_ModDetails_dtor_ptr(ctx5_or_str.data);
            }
        }

        bnet_Json_ReadArray_0cf40(ctx3, "videos", reinterpret_cast<void*>(&ConvertEntryVideo), &record->videos, 1, 0);
        bnet_Json_ReadArray_0d220(ctx3, "images", reinterpret_cast<void*>(&ConvertEntryImage), &record->images, 1, 0);

        LargeStr410 jsonStr;
        jsonStr.data = nullptr;
        jsonStr.cap_ptr = nullptr;
        jsonStr.len = 0;
        jsonStr.buf[0] = 0;
        jsonStr.unk8 = nullptr;

        int err = bnet_JsonNode_ReadFixedString(const_cast<char*>(json), "json", reinterpret_cast<unsigned long long*>(&jsonStr));
        if (err == 0 || err == 0x21) {
            const char* p = jsonStr.buf;
            if (jsonStr.cap_ptr != jsonStr.data)
                p = jsonStr.data;

            Struct_141410d60_dst* dst = (Struct_141410d60_dst*)&record->json;
            *(unsigned long long*)&dst->length = 0;
            *(char*)&dst->chars = 0;
            *reinterpret_cast<unsigned long long*>((char*)((Struct_141410d60_dst_2*)dst)->heapEnd) = *reinterpret_cast<unsigned long long*>(dst);

            if (p) {
                unsigned long long n = bnet_StringLength(p);
                FixedString_Append_fb060(reinterpret_cast<unsigned long long*>(dst), p, n);
            } else {
                FixedString_WarnUnless_fb4a0(reinterpret_cast<__int64>(dst), false, "Appending FixedString with nullptr");
            }
        } else {
            *reinterpret_cast<unsigned long long*>(error) = 0x1000000010001ULL;
            *(unsigned long long*)&request->length = 0;
            *(char*)&request->chars = 0;
            unsigned long long n = bnet_StringLength("\"json\" not found in Json");
            FixedString_Append_8baf0((char*)request, "\"json\" not found in Json", n);

            if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_LogCategory_BdkInternal)))) <= 1) {
                    bnet_Log_BDK_Internal(reinterpret_cast<void*>(1), "JSON response error in ConvertEntries: \"json\" not found");
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal)) {
                    bnet_ReportLog_bdk_internal(reinterpret_cast<void*>(1), "JSON response error in ConvertEntries: \"json\" not found");
                }
            }
        }

        std_vector_dtor_6e430(reinterpret_cast<long long*>(&jsonStr));
    }

    PlatformElem* b = platforms.begin;
    PlatformElem* e = platforms.end;
    if (b == e) {
        bnet_FixedVector_0x40_clear(&platforms);
        e = platforms.end;
        b = platforms.begin;
    } else {
        std_Destroy_range_0x40_0f520(b, e);
        b = platforms.begin;
        e = b;
        platforms.end = b;
    }
    platforms.size = 0;
    if (b) {
        std_Destroy_range_0x40_0f520(b, e);
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(platforms.begin);
        }
        platforms.begin = nullptr;
        platforms.end = nullptr;
        platforms.cap = 0;
    }

    std_vector_dtor_105f0(reinterpret_cast<long long*>(&endDateStr));
    return std_vector_dtor_105f0(reinterpret_cast<long long*>(&startDateStr));
}
