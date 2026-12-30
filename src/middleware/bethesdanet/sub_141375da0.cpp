// name: bnet::WinHttpFileTransport::QueryData  // src: GUESS (confidence: high) (WinHttp query-data-available poll with file-read progress logging)
// sub_141375da0: WinHttp query-data-available poll with file-read progress logging
#include "global_names.h"  // global names

namespace {
// Struct_141375da0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141375da0_a1 {
    unsigned char _pad_0[0x168];
    char* file;  // 168  src: GUESS (low)
    unsigned char _pad_170[0x28];
    long long fileSize;  // 198  src: GUESS (low)
    unsigned char _pad_1A0[0x78];
    void* requestHandle;  // 218  src: GUESS (medium)
    unsigned char _pad_220[0x4];
    unsigned int err;  // 224  src: GUESS (low)
};
static_assert(sizeof(Struct_141375da0_a1) == 0x228, "Struct_141375da0_a1 layout");
}
extern "C" __declspec(dllimport) int WinHttpQueryDataAvailable(void*, unsigned long*);
extern "C" __declspec(dllimport) unsigned long GetLastError(void);
extern "C" unsigned int DAT_1420d5020;
extern "C" char DAT_141afade8[];
extern "C" bool bnet_Logger_IsMuted(unsigned int, unsigned int);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_GoesToReport(unsigned int, unsigned int);  // 14128c1a0
extern "C" void bnet_Log_BDK_Network_74e30(void*, const wchar_t*, void*);  // 141374e30
extern "C" void bnet_ReportLog_bdk_network_74e70(void*, const wchar_t*, void*);  // 141374e70
extern "C" void bnet_WinHttpFileTransport_CloseRequestHandle(char* a);  // 141375120

extern "C" void sub_141375da0(Struct_141375da0_a1* self /* src: GUESS (medium) */) {
    if (self->fileSize == 0) {
        (*(void (**)(char*, long long))(*(char**)self + 0x28))((char*)self, 0x2000000000016LL);
        return;
    }
    if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 0)) {
        if (bnet_Logger_IsStarted() && (int)bnet_Logger_GetCategoryLevel((char*)(size_t)g_bnet_WebSocketJob_CheckReceiveFrame_index) <= 0) {
            char* obj = self->file;
            void* v = (*(void* (**)(void*))(*(char**)obj + 0x70))(obj);
            bnet_Log_BDK_Network_74e30(nullptr, (const wchar_t*)wstr_ReadingFile, v);
        }
        if (bnet_Logger_GoesToReport(0, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
            char* obj = self->file;
            void* v = (*(void* (**)(void*))(*(char**)obj + 0x70))(obj);
            bnet_ReportLog_bdk_network_74e70(nullptr, (const wchar_t*)wstr_ReadingFile, v);
        }
    }
    if (!WinHttpQueryDataAvailable(self->requestHandle, nullptr)) {
        unsigned long err = GetLastError();
        if (self->err == 0) {
            if (err) {
                self->err = err;
                bnet_WinHttpFileTransport_CloseRequestHandle((char*)self);
            }
        }
    }
}
