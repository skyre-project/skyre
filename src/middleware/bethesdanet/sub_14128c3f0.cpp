// name: bnet::Logger::Write  // src: GUESS (confidence: medium) (printf-style log writer: builds "%s Log (%s): " prefix, appends the formatted message (bounded 0x800 buffer, or a heap string when the logger is unbuffered))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14128c3f0: printf-style log writer: builds "%s Log (%s): " prefix, appends the formatted message (bounded
// 0x800 buffer, or a heap string when the logger is unbuffered), and dispatches it through the logger vtable slot 1.
#include "global_names.h"  // global names
typedef char* va_list_t;

extern "C" void* DAT_143351380;  // logger object
extern "C" int DAT_1420d5020;
extern "C" int DAT_1420d4ff0[];
extern "C" char DAT_141ad2708[];  // "%s Log (%s): "
extern "C" char DAT_141b580c4[];  // "\n"
extern "C" void* DAT_143356368;
extern "C" void (*DAT_143356370)(void*);  // string buffer free hook

extern "C" const char* GetLogLevelName(int);  // 14128d700
extern "C" void bnet_FixedString_Format_8d8e0(void*, const char*, const char*, const char*);  // 14128d8e0
extern "C" void bnet_FixedString_FormatAfter(void*, void*, long long, const char*, va_list_t);  // 14128e190
extern "C" unsigned long long bnet_StringLength(const char*);  // 14128eb90
extern "C" void bnet_FixedString_Append_8bbf0(void*, const char*, unsigned long long);  // 14128bbf0
extern "C" void SafeStringCopy(void*, void*, unsigned long long);  // 14128ef30
extern "C" int bnet_FormatText_Thunk(char*, unsigned long long, const char*, va_list_t);  // 14128f170
extern "C" void crt_report_rangecheckfailure(void);  // 1415a8630

namespace {
struct Str {
    char* ptr;
    char* x;
    char* b;
    char* c;
    char sso;
    ~Str() {
        if (ptr && g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                g_bnet_ModDetails_dtor_ptr(ptr);
        }
    }
};
}

extern "C" void sub_14128c3f0(int level /* src: GUESS (medium) */, int cat /* src: GUESS (medium) */, const char* tag /* src: GUESS (medium) */, const char* format /* src: GUESS (medium) */, va_list_t arguments /* src: GUESS (medium) */) {
    if (!g_bnet_Logger_pCallback) return;
    long long prefixLength = 0;
    char buffer[112];
    buffer[0] = 0;
    char prefixStorage[8];
    const char* logLevelName = GetLogLevelName(level);
    bnet_FixedString_Format_8d8e0(prefixStorage, str_Log, tag, logLevelName);
    long long prefixEnd = prefixLength;
    if (g_bnet_LogCategoryLevels[g_bnet_WebSocketJob_CheckReceiveFrame_index]) {
        char buf[0x800];
        SafeStringCopy(buffer, buf, 0x800);
        unsigned long long lineLength = prefixEnd + (long long)bnet_FormatText_Thunk(buf + prefixEnd, 0x800 - prefixEnd, format, arguments);
        if (lineLength > 0x7FE) lineLength = 0x7FE;
        buf[lineLength] = 0xA;
        unsigned long long terminatorIndex = lineLength + 1;
        if (terminatorIndex >= 0x800) crt_report_rangecheckfailure();
        buf[terminatorIndex] = 0;
        int logger = level;
        int copy = cat;
        char* savedBuf = buf;
        (*(void (**)(void*, int*, int*, char**))(*(char**)g_bnet_Logger_pCallback + 8))(g_bnet_Logger_pCallback, &logger, &copy, &savedBuf);
    } else {
        Str s;
        s.ptr = 0;
        s.b = 0;
        s.c = 0;
        s.sso = 0;
        s.x = 0;
        bnet_FixedString_FormatAfter(&s, buffer, prefixLength + 1, format, arguments);
        unsigned long long stringLength = bnet_StringLength(Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t);
        bnet_FixedString_Append_8bbf0(&s, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t, stringLength);
        char* sso = &s.sso;
        if (s.b != s.ptr) sso = s.ptr;
        int copy = cat;
        int logger = level;
        char* savedSso = sso;
        (*(void (**)(void*, int*, int*, char**))(*(char**)g_bnet_Logger_pCallback + 8))(g_bnet_Logger_pCallback, &logger, &copy, &savedSso);
    }
}
