// name: WritePluginsFile  // src: GUESS (confidence: medium) (writes Plugins.txt with header comment)
// sub_1401c0550 -- write the plugin list file Plugins.txt: clears the read-only attribute, rewrites it with the standard header comment
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_14060a920.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401c0550_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c0550_item {
    unsigned char _pad_0[0x58];
    unsigned char fileName[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c0550_item) == 0x60, "Struct_1401c0550_item layout");
}

// Opaque_1401c0550_reserved2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c0550_reserved2;

// Opaque_1401c0550_reserved3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c0550_reserved3;

namespace {
// Struct_1401c0550_pluginList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c0550_pluginList {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1401c0550_pluginList) == 0x18, "Struct_1401c0550_pluginList layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
}

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" bool TESFile_GetChecked(char* a);  // 1401ce510
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned* BSSystemFile_ctor_bfd70(unsigned* self, Struct_14060a920* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" unsigned BSResource_DeleteFile(const char* path);  // 140ec0250
extern "C" int BSSystemFile_DoWrite(int* f, const void* buf, unsigned long n, unsigned long long* written);  // 140ec0600
extern "C" unsigned BSSystemFile_DoFlush(char* self);  // 140ec0760
extern "C" bool BSGameDataSystemUtility_IsDLCMasterOrCCFile(const char* s);  // 14159a260

extern "C" char DAT_1417f5d58[];
extern "C" char DAT_1417f6458[];
extern "C" char DAT_1417f6468[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b580c4[];
extern "C" char DAT_141b5ae5c[];
extern "C" const char* DAT_142077ea8;
extern "C" char DAT_14332df60[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct FixedStrBuf {
    char buf[264];
    BSStr str;
    ~FixedStrBuf() {
        if (str.data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(str.data, false);
        }
    }
};
}

extern "C" bool sub_1401c0550(Struct_1401c0550_pluginList* pluginList /* src: GUESS (medium) */, Opaque_1401c0550_reserved2* reserved2 /* src: GUESS (low) */, Opaque_1401c0550_reserved3* reserved3 /* src: GUESS (low) */, u64 written_slot) {
    bool ret = true;  // src: GUESS (medium)
    FixedStrBuf pathBuf;  // src: GUESS (medium)
    pathBuf.str.data = nullptr;
    *(uint32_t*)&pathBuf.str.len = 0;
    BSString_Format_c9390(pathBuf.buf, str_SPluginsTxt, g_Main_RunCameraPath_data);

    const char* pPath = pathBuf.str.data ? pathBuf.str.data : str_Empty_19;  // src: GUESS (medium)
    DWORD attr = GetFileAttributesA(pPath);  // src: GUESS (medium)
    if (attr != INVALID_FILE_ATTRIBUTES) {
        const char* pPath2 = pathBuf.str.data ? pathBuf.str.data : str_Empty_19;  // src: GUESS (medium)
        SetFileAttributesA(pPath2, attr & ~1u);  // clear read-only bit before rewrite
        const Struct_14060a920* pPath3 = (Struct_14060a920*)(pathBuf.str.data ? pathBuf.str.data : str_Empty_19);  // src: GUESS (medium)
        if (BSResource_DeleteFile((const char*)pPath3) != 0) {
            pathBuf.str.data = nullptr;
            return false;
        }
    }

    unsigned f[4];  // src: GUESS (medium)
    Struct_14060a920* pOpenPath = (Struct_14060a920*)(pathBuf.str.data ? pathBuf.str.data : str_Empty_19);  // src: GUESS (medium)
    unsigned sizeArg = 2;  // src: GUESS (low) (open mode, later reused as length)
    BSSystemFile_ctor_bfd70(f, pOpenPath, (void*)(uintptr_t)sizeArg, (void*)(uintptr_t)sizeArg, false, nullptr);
    if ((f[0] & 0x5fffffff) == 0) {
        BSStr hdr;  // src: GUESS (medium)
        hdr.data = nullptr;
        *(uint32_t*)&hdr.len = 0;
        BSString_Set_0d710(&hdr, strPluginsFileHeader_General, 0);
        uint16_t hdrLen = hdr.len;  // src: GUESS (medium)
        char* hdrData = hdr.data;  // src: GUESS (medium)
        if (hdrLen != 0) {
            if (hdrData[0] != '#') {
                BSStr hashStr;  // src: GUESS (medium)
                hashStr.len = 0;
                if (MemoryManager_Instance_uiinitFence != (int)sizeArg)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                char* alloc = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sizeArg, 0, false);  // src: GUESS (medium)
                hashStr.data = alloc;
                unsigned cap = alloc ? 2u : 0u;  // src: GUESS (low)
                hashStr.cap = cap;
                if (cap < 2)
                    sizeArg = cap;
                unsigned copyLen = sizeArg - 1;  // src: GUESS (low)
                if (sizeArg > 1)
                    copyLen = 1;
                if (alloc) {
                    if (cap >= 1) {
                        const char* hashLit = str_Char23;  // src: GUESS (medium)
                        if (alloc > hashLit && alloc <= hashLit + copyLen) {
                            crt_memmove_s_0c1d0(alloc, (uint16_t)cap, hashLit, copyLen);
                        } else if (alloc != hashLit) {
                            crt_memcpy_s_0c240(alloc, (uint16_t)cap, hashLit, copyLen);
                        }
                        alloc[copyLen] = '\0';
                        hashStr.len = (copyLen > 0xffff) ? 0xffff : (uint16_t)copyLen;
                    } else {
                        hashStr.len = 0;
                    }
                }
                BSString_Append_497e0(&hashStr, hdrData);
                char* hashData = hashStr.data;  // src: GUESS (medium)
                BSString_Set_0d710(&hdr, hashData ? hashData : str_Empty_19, 0);
                if (hashData) {
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    MemoryManager_Instance_cbuffer.Deallocate(hashData, false);
                }
                hdrData = hdr.data;
                hdrLen = hdr.len;
            }
            size_t len1;  // src: GUESS (medium)
            if (hdrLen == 0xffff) {
                len1 = -1;
                do {
                    ++len1;
                } while (hdrData[len1] != '\0');
            } else {
                len1 = hdrLen;
            }
            uint32_t lastIdx = hdrData ? (uint32_t)(len1 - 1) : 0u;  // src: GUESS (medium)
            if (hdrData[lastIdx] != '\n') {
                BSString_Append_497e0(&hdr, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t);
                hdrLen = hdr.len;
                hdrData = hdr.data;
            }
            size_t len2;  // src: GUESS (medium)
            if (hdrLen == 0xffff) {
                len2 = -1;
                do {
                    ++len2;
                } while (hdrData[len2] != '\0');
            } else {
                len2 = hdrLen;
            }
            int res = BSSystemFile_DoWrite((int*)f, hdrData ? hdrData : str_Empty_19, len2, &written_slot);  // src: GUESS (medium)
            f[0] = (f[0] & 0xa0000000u) | (unsigned)res;
        }

        uint32_t count = pluginList->count;  // src: GUESS (medium)
        if (count != 0) {
            char** cur = (char**)pluginList->entries;  // src: GUESS (medium)
            char** end = cur + count;  // src: GUESS (medium)
            for (; cur != end; ++cur) {
                Struct_1401c0550_item* item = (Struct_1401c0550_item*)*cur;  // src: GUESS (medium)
                if (item && !BSGameDataSystemUtility_IsDLCMasterOrCCFile((char*)&item->fileName)) {
                    FixedStrBuf lineBuf;  // src: GUESS (medium)
                    lineBuf.str.data = nullptr;
                    *(uint32_t*)&lineBuf.str.len = 0;
                    bool isActive = TESFile_GetChecked((char*)item);  // src: GUESS (medium)
                    const char* prefix = isActive ? str_Char2A : str_Empty_19;  // src: GUESS (medium)
                    BSString_Format_c9390(lineBuf.buf, str_SS_copy9, prefix, (char*)&item->fileName);
                    char* lineData = lineBuf.str.data;  // src: GUESS (medium)
                    uint16_t lineLen = lineBuf.str.len;  // src: GUESS (medium)
                    size_t nWrite;  // src: GUESS (medium)
                    if (lineLen == 0xffff) {
                        nWrite = -1;
                        do {
                            ++nWrite;
                        } while (lineData[nWrite] != '\0');
                    } else {
                        nWrite = lineLen;
                    }
                    int res = BSSystemFile_DoWrite((int*)f, lineData ? lineData : str_Empty_19, nWrite, &written_slot);  // src: GUESS (medium)
                    f[0] = (f[0] & 0xa0000000u) | (unsigned)res;
                    lineBuf.str.data = nullptr;
                }
            }
            hdrData = hdr.data;
            ret = true;
        }
        if (hdrData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(hdrData, false);
        }
    } else {
        ret = false;
    }

    unsigned flushRes = BSSystemFile_DoFlush((char*)f);  // src: GUESS (medium)
    f[0] = (f[0] & 0xa0000000u) | flushRes;
    BSSystemFile_dtor(f);
    pathBuf.str.data = nullptr;
    return ret;
}
