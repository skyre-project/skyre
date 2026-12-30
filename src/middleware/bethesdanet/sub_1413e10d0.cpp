// name: bnet::HttpResponse::Log  // src: GUESS (confidence: high) (logs HTTP response status, headers, and formatted/raw body)
// sub_1413e10d0: logs HTTP response status, headers, and formatted/raw body
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413e10d0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is HttpResponse, field names from there)
struct Struct_1413e10d0_a1 {
    unsigned long long reqId;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x4];
    unsigned int status;  // 0C
    unsigned char _pad_10[0x218];
    unsigned char headers[0x1C00];       // 228  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* body;                      // 1E28  src: GUESS (medium)
    unsigned long long context;         // 1E30
};
static_assert(sizeof(Struct_1413e10d0_a1) == 0x1E38, "Struct_1413e10d0_a1 layout");
}

namespace {
// Struct_1413e10d0_hdrVec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413e10d0_hdrVec {
    void* begin;                        // 00  src: GUESS (medium)
    void* end;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char inlineItems[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413e10d0_hdrVec) == 0x28, "Struct_1413e10d0_hdrVec layout");
}

extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void crt_strnicmp();  // 14128eb30
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" void FixedString_Append_e00b0(unsigned long long* self, const char* text, unsigned long long length);  // 1413e00b0
extern "C" char* sub_1413e2510(char* a);
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" bool bnet_Logger_GoesToReport(unsigned int level, unsigned int a2);  // 14128c1a0
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, unsigned int level);  // 14128c360
extern "C" unsigned long long bnet_StringLength(const char* s);  // 14128eb90
extern "C" void DescribeBody(void* request, void* textMembers, void* listMembers, unsigned long long id, void* out);  // 1413e0340

extern "C" unsigned int DAT_1420d5020;
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);

namespace {

struct HeaderEntry {
    const char* key;
    unsigned long long keyLen;
    const char* val;
    unsigned long long valLen;
};

struct StreamBuf {
    char* p0;
    char* p1;
    char* p2;
    unsigned long long len;
    char buf[2096];

    __forceinline StreamBuf() : p0(nullptr), p2(nullptr), len(0) {
        buf[0] = 0;
        p1 = nullptr;
    }

    __forceinline ~StreamBuf() {
        if (p0 && g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr) {
            g_bnet_ModDetails_dtor_ptr(p0);
        }
    }
};

struct JsonLogBuf {
    unsigned long long unk0;
    unsigned long long len;
    char buf[2000];
};

}  // namespace

extern "C" void sub_1413e10d0(Struct_1413e10d0_a1* request /* src: GUESS (medium) */, unsigned long long* textMembers /* src: GUESS (medium) */, unsigned long long* listMembers /* src: GUESS (medium) */) {
    unsigned long long reqId = request->reqId;
    if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
            bnet_Log_BDK_Network_f8170((void*)1, "Response received (%llu): HTTP %d", reqId, request->status);
        }
        if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
            bnet_ReportLog_bdk_network_f81e0((void*)1, "Response received (%llu): HTTP %d", reqId, request->status);
        }
    }

    bool isJson = false;
    bool isBinary = false;
    StreamBuf sbuf;

    Struct_1413e10d0_hdrVec* hdrVec = (Struct_1413e10d0_hdrVec*)&request->headers;
    HeaderEntry* cur = (HeaderEntry*)hdrVec->begin;
    HeaderEntry* end;
    if (cur == (HeaderEntry*)hdrVec->end) {
        cur = (HeaderEntry*)&hdrVec->inlineItems;
        end = (HeaderEntry*)((char*)hdrVec + ((hdrVec->count + 1) << 5));
    } else {
        end = (HeaderEntry*)((char*)cur + (hdrVec->count << 5));
    }

    typedef int (*StrnicmpFn)(const char*, const char*, unsigned long long);
    StrnicmpFn strnicmp_call = (StrnicmpFn)crt_strnicmp;

    for (; cur != end; ++cur) {
        unsigned long long ctLen = bnet_StringLength("Content-Type");
        unsigned long long kLen = cur->keyLen;
        if (ctLen < kLen) kLen = ctLen;
        if (strnicmp_call(cur->key, "Content-Type", kLen) == 0) {
            unsigned long long jLen = bnet_StringLength("application/json");
            unsigned long long vLen1 = cur->valLen;
            if (jLen < vLen1) vLen1 = jLen;
            isJson = (strnicmp_call(cur->val, "application/json", vLen1) == 0);

            unsigned long long oLen = bnet_StringLength("application/octet-stream");
            unsigned long long vLen2 = cur->valLen;
            if (oLen < vLen2) vLen2 = oLen;
            isBinary |= (strnicmp_call(cur->val, "application/octet-stream", vLen2) == 0);

            unsigned long long bLen = bnet_StringLength("binary/octet-stream");
            unsigned long long vLen3 = cur->valLen;
            if (bLen < vLen3) vLen3 = bLen;
            isBinary |= (strnicmp_call(cur->val, "binary/octet-stream", vLen3) == 0);
        }

        sbuf.len = 0;
        sbuf.buf[0] = 0;
        sbuf.p1 = sbuf.p0;
        FixedString_Append_e00b0((unsigned long long*)&sbuf, cur->key, cur->keyLen);
        unsigned long long colonLen = bnet_StringLength(":");
        FixedString_Append_e00b0((unsigned long long*)&sbuf, ":", colonLen);
        FixedString_Append_e00b0((unsigned long long*)&sbuf, cur->val, cur->valLen);

        if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
                char* str = sub_1413e2510((char*)&sbuf);
                bnet_Log_BDK_Network_f8170(nullptr, "\tResponseHeader: %s", str);
            }
            if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                const char* str = (sbuf.p2 != sbuf.p0) ? sbuf.p0 : sbuf.buf;
                bnet_ReportLog_bdk_network_f81e0(nullptr, "\tResponseHeader: %s", str);
            }
        }
    }

    if (request->body != nullptr) {
        if (isJson) {
            unsigned long long id = request->reqId;
            if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) > 0 && (*textMembers != 0 || *listMembers != 0)) {
                JsonLogBuf jbuf;
                jbuf.len = 0;
                jbuf.buf[0] = 0;
                DescribeBody(request, textMembers, listMembers, id, &jbuf);
                if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                        bnet_Log_BDK_Network_f8170((void*)1, "%s", jbuf.buf);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                        bnet_ReportLog_bdk_network_f81e0((void*)1, "%s", jbuf.buf);
                    }
                }
            } else if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1)) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                    bnet_Log_BDK_Network_f8170((void*)1, "\tBody (%llu): %.*s", id, *(unsigned int*)&request->context, (const char*)request->body);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                    bnet_ReportLog_bdk_network_f81e0((void*)1, "\tBody (%llu): %.*s", id, *(unsigned int*)&request->context, (const char*)request->body);
                }
            }
        } else {
            bool skip = bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 1);
            if (isBinary) {
                if (!skip) {
                    if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                        bnet_Log_BDK_Network_f8170((void*)1, "\tBody (%llu): Body: <binary: %llu bytes>", reqId, request->context);
                    }
                    if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                        bnet_ReportLog_bdk_network_f81e0((void*)1, "\tBody (%llu): Body: <binary: %llu bytes>", reqId, request->context);
                    }
                }
            } else if (!skip) {
                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 1) {
                    int bodyLen = request->context;
                    if (bodyLen > 0x400) bodyLen = 0x400;
                    bnet_Log_BDK_Network_f8170((void*)1, "\tBody (%llu): %.*s", reqId, bodyLen, (const char*)request->body);
                }
                if (bnet_Logger_GoesToReport(1, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                    int bodyLen = request->context;
                    if (bodyLen > 0x400) bodyLen = 0x400;
                    bnet_ReportLog_bdk_network_f81e0((void*)1, "\tBody (%llu): %.*s", reqId, bodyLen, (const char*)request->body);
                }
            }
        }
    }
}
