// name: hkNativeFileSystem_ListDirectory  // src: GUESS (confidence: medium) (resolves the path and fills an array of 16-byte entries with FindFirstFile and FindNextFile)
// sub_140aabee0: enumerates directory entries into a 16-byte-element array
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aabee0_DAT_1420bce00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aabee0_DAT_1420bce00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140aabee0_DAT_1420bce00) == 0x28, "Struct_140aabee0_DAT_1420bce00 layout");
}

namespace {
struct DirEntry {
    void* name;
    int32_t mtime;
    int32_t type;
};

struct ArrData {
    DirEntry* data;
    int32_t size;
    int32_t capAndFlags;
    void*** alloc;
};

struct StringBuf {
    char* data;
    int32_t len;
    int32_t capAndFlags;
    char storage[128];
};
}  // namespace

extern "C" void* DAT_1420bce00;
extern "C" void (*DAT_1420bcee8)(const char*, StringBuf*);
extern "C" char str_1419bb100[];
extern "C" char str_1419bee68[];
extern "C" char str_1419bee6c[];
extern "C" char str_1419bee70[];

extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" unsigned int hkString_strCmp(unsigned char* a1, const char* second);  // 140aa58f0
extern "C" void* hkString_strDup_a5d70(unsigned char* src, void** alloc);  // 140aa5d70
extern "C" long long hkNativeFileSystem_nativeHavokToPlatformConvertPath(const char* source, char* dest);  // 140aa6150
extern "C" void* hkStringBuf_ctor_ad370(char* self, const char* src);  // 140aad370
extern "C" unsigned int hkStringBuf_endsWith(void* self, const char* str);  // 140aadaa0
extern "C" char* hkStringBuf_add(char* self, const char* str);  // 140aadff0
extern "C" unsigned int hkStringBuf_replace_ae820(void* self, char wanted, char replacement, int type);  // 140aae820

extern "C" unsigned int sub_140aabee0(const char* path, ArrData* outArr) {
    unsigned int result = 1;

    StringBuf resolved;
    resolved.data = resolved.storage;
    resolved.len = 1;
    resolved.capAndFlags = 0x80000080u;
    resolved.storage[0] = 0;

    StringBuf temp;
    hkStringBuf_ctor_ad370((char*)&temp, path);
    if (temp.len - 1 > 0) {
        hkStringBuf_replace_ae820(&temp, '\\', '/', 1);
        if (!hkStringBuf_endsWith(&temp, str_1419bb100)) {
            hkStringBuf_add((char*)&temp, str_1419bb100);
        }
        hkNativeFileSystem_s_havokToPlatformConvert(temp.data, &resolved);
    }

    temp.len = 0;
    if (temp.capAndFlags >= 0) {
        (*(void (**)(void*, char*, uint32_t))((Struct_140aabee0_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk20)(
            &hkContainerTempAllocator_s_alloc, temp.data, (uint32_t)temp.capAndFlags & 0x3FFFFFFFu);
    }

    DWORD attr = GetFileAttributesA(resolved.data);
    if (attr != INVALID_FILE_ATTRIBUTES && (attr & FILE_ATTRIBUTE_DIRECTORY) != 0) {
        if (resolved.len != 1) {
            hkStringBuf_add((char*)&resolved, str_1419bee68);
        }
        WIN32_FIND_DATAA findData;
        HANDLE hFind = FindFirstFileA(resolved.data, &findData);
        if (hFind != INVALID_HANDLE_VALUE) {
            do {
                if (hkString_strCmp((unsigned char*)findData.cFileName, str_1419bee6c) &&
                    hkString_strCmp((unsigned char*)findData.cFileName, str_1419bee70)) {
                    DirEntry* entry;
                    void* dupName;
                    if ((findData.dwFileAttributes & FILE_ATTRIBUTE_DIRECTORY) != 0) {
                        if (outArr->size == (outArr->capAndFlags & 0x3FFFFFFF)) {
                            hkArrayUtil_reserveMore(outArr->alloc, outArr, 0x10);
                        }
                        entry = &outArr->data[outArr->size++];
                        dupName = hkString_strDup_a5d70((unsigned char*)findData.cFileName, (void**)outArr->alloc);
                        entry->type = 2;
                        entry->mtime = 0;
                    } else {
                        int64_t ft = *(int64_t*)&findData.ftLastWriteTime;
                        int64_t unixTime = (ft - 0x019DB1DED53E8000LL) / 10000000LL;
                        if (outArr->size == (outArr->capAndFlags & 0x3FFFFFFF)) {
                            hkArrayUtil_reserveMore(outArr->alloc, outArr, 0x10);
                        }
                        entry = &outArr->data[outArr->size++];
                        dupName = hkString_strDup_a5d70((unsigned char*)findData.cFileName, (void**)outArr->alloc);
                        entry->type = 1;
                        entry->mtime = unixTime;
                    }
                    entry->name = dupName;
                }
            } while (FindNextFileA(hFind, &findData));
            FindClose(hFind);
        }
        result = 0;
    }

    resolved.len = 0;
    if (resolved.capAndFlags >= 0) {
        (*(void (**)(void*, char*, uint32_t))((Struct_140aabee0_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk20)(
            &hkContainerTempAllocator_s_alloc, resolved.data, (uint32_t)resolved.capAndFlags & 0x3FFFFFFFu);
    }

    return result;
}
