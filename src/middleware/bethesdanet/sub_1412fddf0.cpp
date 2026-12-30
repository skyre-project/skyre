// name: bnet::Engine::LoadCertificate  // src: GUESS (confidence: high) (loads and imports the bnet.p12 PFX certificate store)
// sub_1412fddf0: loads and imports the bnet.p12 PFX certificate store
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412fddf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fddf0_self {
    unsigned char _pad_0[0xDA28];
    unsigned char certificateStore[0x8];  // DA28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412fddf0_self) == 0xDA30, "Struct_1412fddf0_self layout");
}

extern "C" unsigned int DAT_1420d5020;

extern "C" bool bnet_Logger_GoesToReport(int level, unsigned int a2);  // 14128c1a0
extern "C" unsigned int bnet_Logger_GetCategoryLevel(char* a);  // 14128c340
extern "C" bool bnet_Logger_IsMuted(unsigned int a1, int level);  // 14128c360
extern "C" bool bnet_Logger_IsStarted();  // 14128c380
extern "C" void bnet_Log_BDK_Network_f8170(void* ctx, const char* fmt, ...);  // 1412f8170
extern "C" void bnet_ReportLog_bdk_network_f81e0(void* ctx, const char* fmt, ...);  // 1412f81e0
extern "C" void* bnet_GetLibrarySettings(void);  // 1412fc810
extern "C" char* bnet_File_OpenRead(char* self, const char* path);  // 141388ba0
extern "C" int File_Close(void* self);  // 141388cb0
extern "C" size_t bnet_FileReader_Read(char* self, void* buffer, size_t bytes);  // 141388d30

namespace {
struct CertFile {
    int status;
    int pad4;
    size_t size;
    uint64_t pad10;
    uint64_t pad18;

    __forceinline CertFile(const char* path) {
        bnet_File_OpenRead(reinterpret_cast<char*>(this), path);
    }
    __forceinline ~CertFile() {
        File_Close(this);
    }
    __forceinline size_t Read(void* buf, size_t len) {
        return bnet_FileReader_Read(reinterpret_cast<char*>(this), buf, len);
    }
};
}  // namespace

extern "C" bool sub_1412fddf0(Struct_1412fddf0_self* self) {
    if (*reinterpret_cast<unsigned int*>(static_cast<char*>(bnet_GetLibrarySettings()) + 0x1E8) - 6 <= 1 &&
        *reinterpret_cast<uint8_t*>(static_cast<char*>(bnet_GetLibrarySettings()) + 0x1728) == 0) {
        const char* path;
        if (*reinterpret_cast<uint64_t*>(static_cast<char*>(bnet_GetLibrarySettings()) + 0x1738) != 0) {
            path = static_cast<const char*>(bnet_GetLibrarySettings()) + 0x1740;
        } else {
            path = ".\\Assets\\bnet.p12";
        }

        CertFile file(path);
        if (file.status == 2) {
            if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 4)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_WebSocketJob_CheckReceiveFrame_index)))) <= 4) {
                    bnet_Log_BDK_Network_f8170(reinterpret_cast<void*>(4), "Unable to open %s certificate file", path);
                }
                if (bnet_Logger_GoesToReport(4, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                    bnet_ReportLog_bdk_network_f81e0(reinterpret_cast<void*>(4), "Unable to open %s certificate file", path);
                }
            }
            return false;
        }

        size_t fileSize = file.size;
        if (fileSize > 0x1000) {
            if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 4)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_WebSocketJob_CheckReceiveFrame_index)))) <= 4) {
                    bnet_Log_BDK_Network_f8170(reinterpret_cast<void*>(4), "%s certificate file is larger than expected", path);
                }
                if (bnet_Logger_GoesToReport(4, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                    bnet_ReportLog_bdk_network_f81e0(reinterpret_cast<void*>(4), "%s certificate file is larger than expected", path);
                }
            }
            return false;
        }

        BYTE buf[0x1000];
        size_t bytesRead = file.Read(buf, fileSize);
        if (bytesRead != fileSize) {
            if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 4)) {
                if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_WebSocketJob_CheckReceiveFrame_index)))) <= 4) {
                    bnet_Log_BDK_Network_f8170(reinterpret_cast<void*>(4), "Unable to read entire %s certificate file", path);
                }
                if (bnet_Logger_GoesToReport(4, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                    bnet_ReportLog_bdk_network_f81e0(reinterpret_cast<void*>(4), "Unable to read entire %s certificate file", path);
                }
            }
            return false;
        }

        CRYPT_DATA_BLOB pfx = {static_cast<DWORD>(bytesRead), buf};
        if (PFXIsPFXBlob(&pfx)) {
            HCERTSTORE store = PFXImportCertStore(&pfx, nullptr, 0);
            *(HCERTSTORE*)&self->certificateStore = store;
            if (!store) {
                if (!bnet_Logger_IsMuted(g_bnet_WebSocketJob_CheckReceiveFrame_index, 4)) {
                    if (bnet_Logger_IsStarted() && static_cast<int>(bnet_Logger_GetCategoryLevel(reinterpret_cast<char*>(static_cast<uintptr_t>(g_bnet_WebSocketJob_CheckReceiveFrame_index)))) <= 4) {
                        bnet_Log_BDK_Network_f8170(reinterpret_cast<void*>(4), "Unable to import certificate store");
                    }
                    if (bnet_Logger_GoesToReport(4, g_bnet_WebSocketJob_CheckReceiveFrame_index)) {
                        bnet_ReportLog_bdk_network_f81e0(reinterpret_cast<void*>(4), "Unable to import certificate store");
                    }
                }
                return false;
            }
        }
    }
    return true;
}
