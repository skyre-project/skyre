// name: bnet::Request::DescribeBody  // src: GUESS (confidence: high) (formats and masks sensitive fields in a BNet message body FixedString)
// Reconstruct sub_1413d5330: formats and masks sensitive fields in a BNet message body FixedString.
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413d5330_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d5330_a1 {
    unsigned char _pad_0[0x217F8];
    unsigned long long maskedFieldCount;        // 217F8  src: GUESS (medium)
    unsigned char maskedFields[0x10];       // 21800  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char maskedFieldText[0x1D0];      // 21810  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long maskedArrayCount;        // 219E0  src: GUESS (medium)
    unsigned char maskedArrayFields[0x10];       // 219E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char maskedArrayText[0x8];        // 219F8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413d5330_a1) == 0x21A00, "Struct_1413d5330_a1 layout");
}

extern "C" void bnet_Logger_Log_bnet_BdkMemoryLogT(void* a, const char* fmt, ...);  // 1412586a0
extern "C" void bnet_ReportLog_bdk_memory(void* a, const char* fmt, ...);  // 1412586e0
extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_FindChar(char* a, char* b, char* c);  // 14128ee70
extern "C" void bnet_StrStr();  // 14128eea0
extern "C" void FixedString_Append_d4ab0(char* self, const char* text, unsigned long long length);  // 1413d4ab0
extern "C" __int64 FixedString_ctor_d7180(__int64 self, char* format, ...);  // 1413d7180
extern "C" void* FixedString_Replace(char* self, size_t position, char character, size_t count);  // 1413d7230

extern "C" unsigned int DAT_1420d5020;
extern "C" unsigned int DAT_1420d5024;

namespace {
struct FixedStr2000 {
    void* vtbl;
    size_t len;
    char buf[2000];
};

typedef char*(__fastcall* StrStrFn)(const char*, const char*);
typedef char*(__fastcall* StrChrFn)(const char*, char, unsigned int);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413d5330(Struct_1413d5330_a1* self /* src: GUESS (medium) */, char* dest /* src: GUESS (medium) */) {
    FixedStr2000 fs;
    fs.len = 0;
    fs.buf[0] = 0;

    const char* bodyPtr = (*(const char*(__fastcall**)(char*))(*(uintptr_t*)self + 0x48))((char*)self);
    unsigned int bodyLen = (*(unsigned int(__fastcall**)(char*))(*(uintptr_t*)self + 0x50))((char*)self);

    FixedString_ctor_d7180((__int64)&fs, "\n\tBody: %.*s", bodyLen, bodyPtr);

    if (((char*)self)[0x217c0] && bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) > 0) {
        char* cursor = (char*)&self->maskedFields;
        const char* s1 = (char*)&self->maskedFieldText;
        while ((uintptr_t)cursor < (uintptr_t)((char*)&self->maskedFields + self->maskedFieldCount * 0x30)) {
            char* found = ((StrStrFn)&bnet_StrStr)(fs.buf, s1);
            if (found) {
                size_t keyLen = s1 ? strnlen(s1, fs.len) : 0;
                char* afterKey = found + keyLen;
                char* q1 = ((StrChrFn)&bnet_FindChar)(afterKey + 1, '"', 0);
                if (q1 && (uintptr_t)q1 <= (uintptr_t)(afterKey + 6)) {
                    char* valStart = q1 + 1;
                    size_t offset = valStart - fs.buf;
                    char* q2 = ((StrChrFn)&bnet_FindChar)(valStart, '"', 0);
                    if (q2) {
                        FixedString_Replace((char*)&fs, offset, '*', q2 - valStart);
                    } else if (offset < fs.len) {
                        memset(valStart, '*', fs.len - offset);
                        break;
                    }
                }
                ((StrStrFn)&bnet_StrStr)(afterKey + 1, s1);
            }
            cursor += 0x30;
            s1 += 0x30;
        }

        char* p2 = (char*)&self->maskedArrayFields;
        const char* s2 = (char*)&self->maskedArrayText;
    loop2:
        if ((uintptr_t)p2 < (uintptr_t)((char*)&self->maskedArrayFields + self->maskedArrayCount * 0x30)) {
            char* found = ((StrStrFn)&bnet_StrStr)(fs.buf, s2);
            if (!found)
                goto next2;
            size_t keyLen = s2 ? strnlen(s2, fs.len) : 0;
            char* afterKey = found + keyLen;
            char* cur = ((StrChrFn)&bnet_FindChar)(afterKey + 1, '[', 0);
            if (cur && (uintptr_t)cur < (uintptr_t)(afterKey + 6)) {
                char* closeBr = ((StrChrFn)&bnet_FindChar)(cur, ']', 0);
                for (;;) {
                    char* q1 = ((StrChrFn)&bnet_FindChar)(cur, '"', 0);
                    if (q1 && (uintptr_t)q1 <= (uintptr_t)(cur + 5)) {
                        char* valStart = q1 + 1;
                        size_t offset = valStart - fs.buf;
                        char* q2 = ((StrChrFn)&bnet_FindChar)(valStart, '"', 0);
                        if (q2) {
                            size_t count = q2 - valStart;
                            size_t maxLen = fs.len;
                            if (offset < maxLen) {
                                if (count + offset >= maxLen)
                                    count = maxLen - offset;
                                memset(valStart, '*', count);
                            } else if (!bnet_Logger_IsMuted(g_bnet_LogCategory_BdkMemory, 3)) {
                                if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(uintptr_t)g_bnet_LogCategory_BdkMemory) <= 3) {
                                    bnet_Logger_Log_bnet_BdkMemoryLogT(
                                        (void*)3,
                                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                        "Replace would have to resize the string");
                                }
                                if (bnet_Logger_GoesToReport(3, g_bnet_LogCategory_BdkMemory)) {
                                    bnet_ReportLog_bdk_memory(
                                        (void*)3,
                                        "FixedString Warning: %s\nAdd BNET_FIXED_STRING_ASSERTS preprocessor flag to trigger assert.",
                                        "Replace would have to resize the string");
                                }
                            }
                        } else if (offset < fs.len) {
                            memset(valStart, '*', fs.len - offset);
                            goto next2;
                        }
                    }
                    char* comma = ((StrChrFn)&bnet_FindChar)(cur, ',', 0);
                    if (!comma || (closeBr && (uintptr_t)comma > (uintptr_t)closeBr))
                        goto next2;
                    cur = comma + 1;
                }
            }
        }
        goto done;
    next2:
        p2 += 0x30;
        s2 += 0x30;
        goto loop2;
    }

done:
    FixedString_Append_d4ab0(dest, fs.buf, fs.len);
}
