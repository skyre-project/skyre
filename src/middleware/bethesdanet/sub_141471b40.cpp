// name: bnet::Legal::CreateLegalDocs  // src: GUESS (confidence: high) (bnet CreateLegalDocs response parser. Walks the JSON array a2; for every element extracts "url", "doctype", "full_name", "id" and the "language" table)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141471b40: bnet CreateLegalDocs response parser. Walks the JSON array a2; for every element extracts "url",
// "doctype", "full_name", "id" and the "language" table (sub_1413e9750 with handler sub_1414719d0), builds a 0x948-byte
// LegalDoc record from the pieces and appends it to a freshly allocated vector (0x2e88 bytes). Missing members set
// *a3 = 0x1000000010001, a message in the FixedString a4 and log "JSON response error in CreateLegalDocs ...";
// a null element sets *a3 = 0x1000000010000. Returns the {vector, deleter sub_141431350} holder in *a1 (nulls on error).
#include "global_names.h"  // global names

namespace {
// Struct_141471b40_R: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141471b40_R {
    unsigned char _pad_0[0x68];
    unsigned int documentId;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x8AC];
    long long unk918;                   // 918
    long long unk920;                   // 920
    char unk928;                        // 928
    unsigned char _pad_929[0x7];
    long long unk930;                   // 930
    long long unk938;                   // 938
    long long unk940;                   // 940
};
static_assert(sizeof(Struct_141471b40_R) == 0x948, "Struct_141471b40_R layout");
}
#pragma strict_gs_check(on)

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void (*DAT_143356370)(void*);
extern "C" int DAT_1420d5040;

extern "C" void std_vector_bnet_Legal_Document_reserve(long long* a1, unsigned long long capacity);  // 141472650
extern "C" int bnet_JsonNode_ReadStringView(void* a, const char* key, void* out);  // 1413e71d0
extern "C" int ReadJsonUnsigned(void* a, const char* key, unsigned* out);  // 1413e7210
extern "C" unsigned char ReadJsonList_e9750(void* ctx, const char* key, void* fn, void* out, unsigned char optional, unsigned char nullable);  // 1413e9750
extern "C" void bnet_Legal_ConvertLanguage(void* node, int* language, unsigned long long* status, char* error);  // 1414719d0
extern "C" void UnescapeJsonText_bf730(void* json, void* out);  // 1413bf730
extern "C" void UnescapeJsonText_eff90(void* json, void* out);  // 1413eff90
extern "C" void bnet_UnescapeJsonText_7f030(void* json, void* target);  // 14137f030
extern "C" void* bnet_FixedVector_unsigned_int_FixedVector_Move(void* dst, void* src);  // 1413fa3f0
extern "C" void* bnet_FixedString_ctor_71ea0(void* self, void* other);  // 141371ea0
extern "C" long long FixedString_FixedString_Move_7c310(void* dest, void* a2);  // 14137c310
extern "C" void* FixedString_FixedString_Move_0c6e0(void* dst, void* src);  // 14130c6e0
extern "C" void bnet_FixedVector_bnet_Legal_Document_5_push_back(long long* vec, void* document);  // 141472400
extern "C" void bnet_FixedVector_bnet_OwnedPointer_Destroy(void* p);  // 141432350
extern "C" void DeleteFixedVector_31350(void* self);  // 141431350
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void FixedString_Append_8baf0(char* self, const void* src, unsigned long long n);  // 14128baf0
extern "C" unsigned char bnet_Logger_IsMuted(int a, int b);  // 14128c360
extern "C" unsigned char bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned bnet_Logger_GetCategoryLevel(int a);  // 14128c340
extern "C" unsigned char bnet_Logger_GoesToReport(int a, int b);  // 14128c1a0
extern "C" void bnet_Log_BDK_Internal(int a, const char* fmt, ...);  // 1412d7c70
extern "C" void bnet_ReportLog_bdk_internal(int a, const char* fmt, ...);  // 1412d7cb0

namespace {
// small-buffer strings: {ptr, ?, size, cap, inline buf}; inline capacity differs per type (retail frame: url 0x820, doctype 0x40, full_name 0x48)
template <int N>
struct alignas(16) SStr {
    unsigned long long w0, w8, w10, w18;
    char buf[N];
};
typedef SStr<0x20> S28;  // doctype (0x40)
typedef SStr<0x30> SName;  // full_name (0x48 in the record, 0x50 frame slot)
typedef SStr<0x800> SUrl;  // url (0x820)
struct alignas(16) SV32 {
    unsigned long long p, q, r, s;
};

__forceinline void FreeHook(unsigned long long p) {
    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
        g_bnet_ModDetails_dtor_ptr((void*)p);
}

__forceinline void Fail(long long* a3, char* a4, const char* msg, const char* logmsg) {
    *a3 = 0x1000000010001LL;
    *(unsigned long long*)(a4 + 8) = 0;
    *(char*)(a4 + 0x10) = 0;
    unsigned long long n = bnet_StringLength(msg);
    FixedString_Append_8baf0(a4, msg, n);
    if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkInternal, 1)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel(g_bnet_LogCategory_BdkInternal) <= 1)
            bnet_Log_BDK_Internal(1, logmsg);
        if (bnet_Logger_GoesToReport(1, g_bnet_LogCategory_BdkInternal))
            bnet_ReportLog_bdk_internal(1, logmsg);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long** sub_141471b40(long long** result /* src: GUESS (low) */, long long* nodes /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, char* error /* src: GUESS (low) */) {
    unsigned long long documentId = 0;  // 8-byte frame slot (retail reuses a1's spill slot)
    long long* vec = (long long*)g_bnet_ModDetails_dtor_pItem(0x2E88);
    vec[0] = 0;
    vec[1] = 0;
    vec[2] = 0;
    vec[3] = 0;
    unsigned long long freeCapacity;
    if (vec[0] == vec[1])
        freeCapacity = 5;
    else
        freeCapacity = (long long)(0 - (unsigned long long)vec[0]) / 0x948;
    if ((unsigned long long)nodes[3] > freeCapacity)
        std_vector_bnet_Legal_Document_reserve(vec, nodes[3]);
    long long* cursor = (long long*)nodes[0];
    long long* nodesEnd;
    if (nodes[0] == nodes[1]) {
        cursor = nodes + 4;
        nodesEnd = nodes + (nodes[3] + 4);
    } else {
        nodesEnd = (long long*)nodes[0] + nodes[3];
    }
    while (cursor != nodesEnd) {
        char* documentNode = (char*)*cursor;
        if (!documentNode) {
            *out = 0x1000000010000LL;
            *result = nullptr;
            result[1] = nullptr;
            DeleteFixedVector_31350(vec);
            return result;
        }
        unsigned long long urlView[2] = {0, 0};
        bnet_JsonNode_ReadStringView(documentNode, "url", urlView);
        unsigned long long documentType[2] = {0, 0};
        if (bnet_JsonNode_ReadStringView(documentNode, "doctype", documentType)) {
            Fail(out, error, "\"doctype\" not found in Json", "JSON response error in CreateLegalDocs: \"doctype\" not found");
            *result = nullptr;
            result[1] = nullptr;
            DeleteFixedVector_31350(vec);
            return result;
        }
        unsigned long long fullName[2] = {0, 0};
        if (bnet_JsonNode_ReadStringView(documentNode, "full_name", fullName)) {
            Fail(out, error, "\"full_name\" not found in Json", "JSON response error in CreateLegalDocs: \"full_name\" not found");
            *result = nullptr;
            result[1] = nullptr;
            DeleteFixedVector_31350(vec);
            return result;
        }
        if (ReadJsonUnsigned(documentNode, "id", (unsigned*)&documentId)) {
            Fail(out, error, "\"id\" not found in Json", "JSON response error in CreateLegalDocs: \"id\" not found");
            *result = nullptr;
            result[1] = nullptr;
            DeleteFixedVector_31350(vec);
            return result;
        }
        struct alignas(16) Ctx {
            const char* name;
            void* json;
            void* st;
            void* err;
            char pad[0x20];
        } v28ctx;
        v28ctx.name = "CreateLegalDocs";
        v28ctx.json = documentNode;
        v28ctx.st = out;
        v28ctx.err = error;
        SV32 languageText = {0, 0, 0, 0};
        if (!ReadJsonList_e9750(&v28ctx, "language", (void*)bnet_Legal_ConvertLanguage, &languageText, 0, 0)) {
            *result = nullptr;
            result[1] = nullptr;
            unsigned long long nameStart = languageText.q;
            if (languageText.p != languageText.q)
                nameStart = languageText.p;
            languageText.q = nameStart;
            languageText.s = 0;
            if (languageText.p) {
                FreeHook(languageText.p);
                languageText.p = 0;
                languageText.q = 0;
                languageText.r = 0;
            }
            DeleteFixedVector_31350(vec);
            return result;
        }
        SName sName = {0, 0, 0, 0, {0}};
        UnescapeJsonText_bf730(fullName, &sName);
        S28 documentTypeText = {0, 0, 0, 0, {0}};
        UnescapeJsonText_eff90(documentType, &documentTypeText);
        SUrl sUrl = {0, 0, 0, 0, {0}};
        bnet_UnescapeJsonText_7f030(urlView, &sUrl);
        unsigned copy = documentId;
        alignas(16) char R[0x948];
        bnet_FixedVector_unsigned_int_FixedVector_Move(R, &languageText);
        ((Struct_141471b40_R*)R)->documentId = copy;
        bnet_FixedString_ctor_71ea0(R + 0x70, &sUrl);
        FixedString_FixedString_Move_7c310(R + 0x890, &documentTypeText);
        FixedString_FixedString_Move_0c6e0(R + 0x8D0, &sName);
        ((Struct_141471b40_R*)R)->unk918 = 0;
        ((Struct_141471b40_R*)R)->unk920 = 0;
        ((Struct_141471b40_R*)R)->unk928 = 0;
        ((Struct_141471b40_R*)R)->unk930 = 0;
        ((Struct_141471b40_R*)R)->unk938 = 0;
        ((Struct_141471b40_R*)R)->unk940 = 0;
        bnet_FixedVector_bnet_Legal_Document_5_push_back(vec, R);
        bnet_FixedVector_bnet_OwnedPointer_Destroy(R);
        if (sUrl.w0) {
            FreeHook(sUrl.w0);
            sUrl.w0 = 0;
            sUrl.w8 = 0;
            sUrl.w10 = 0;
        }
        if (documentTypeText.w0) {
            FreeHook(documentTypeText.w0);
            documentTypeText.w0 = 0;
            documentTypeText.w8 = 0;
            documentTypeText.w10 = 0;
        }
        if (sName.w0)
            FreeHook(sName.w0);
        unsigned long long vq = languageText.q;
        if (languageText.p != languageText.q)
            vq = languageText.p;
        languageText.q = vq;
        languageText.s = 0;
        if (languageText.p)
            FreeHook(languageText.p);
        ++cursor;
    }
    *result = vec;
    result[1] = (long long*)DeleteFixedVector_31350;
    return result;
}
