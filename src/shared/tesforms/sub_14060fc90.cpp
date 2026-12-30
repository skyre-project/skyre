// name: ScanPluginDirectory  // src: GUESS (confidence: medium) (recursive finder over .ESM/.ESP/.ESL)
// sub_14060fc90 -- recursive plugin-file scan of a directory. Iterates `path` with a file finder (ctor
// sub_140ec0af0, next sub_140ec0ce0, dtor sub_140ec0b30; WIN32_FIND_DATA-like data at +8: attributes +8,
// cFileName +0x34; error/status at +0x24c). Sub-directories (attr 0x10, except "." / "..") are recursed into when
// `recurse` is set; regular files (attr & 0xA0) whose extension is .ESM/.ESP/.ESL are opened as a 0x4C8-byte file
// object (MemoryManager new + ctor sub_1401c9b20(obj, dir, name, 0x4000, 0, 0)) and, when it opened (+0x38 != 0),
// processed via sub_1401cc730(obj) and sub_1401ce4e0(obj, true). The object is not freed here (same as retail).
// `ctx` is only forwarded to the recursion. Returns 1, or the first non-1 result of a recursive call.
#include "types/MemoryManager.h"
#include "types/TESFile.h"

namespace {
// Struct_14060fc90_plugin: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14060fc90_plugin {
    unsigned char _pad_0[0x38];
    void* fileHandle;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14060fc90_plugin) == 0x40, "Struct_14060fc90_plugin layout");
}

// Opaque_14060fc90_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14060fc90_ctx;

extern "C" void* BSSystemDir_ctor(void* finder, const char* path);  // 140ec0af0
extern "C" unsigned int BSSystemDir_NextEntry(void* finder, void* done);  // 140ec0ce0
extern "C" void BSFindFile_dtor(void* finder);  // 140ec0b30
extern "C" int crt_sprintf_s_18990(char* buf, unsigned long long size, const char* fmt, ...);  // 140118990: sprintf_s
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a, const char* b);
extern "C" __declspec(dllimport) int __cdecl _splitpath_s(const char* path, char* drive, unsigned long long driveSize,
                                                          char* dir, unsigned long long dirSize, char* fname,
                                                          unsigned long long fnameSize, char* ext,
                                                          unsigned long long extSize);
extern "C" __declspec(dllimport) int __cdecl _makepath_s(char* path, unsigned long long size, const char* drive,
#include <stdint.h>
#include "global_names.h"  // global names
                                                         const char* dir, const char* fname, const char* ext);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" TESFile* TESFile_ctor_c9b20(void* self, const char* dir, const char* name, unsigned flags, int mode, void* parent);  // 1401c9b20
extern "C" void TESFile_AddToDataHandler(void* file);  // 1401cc730
extern "C" void TESFile_SetChecked(void* file, bool flag);  // 1401ce4e0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct FileFinder {
    char pad00[8];
    unsigned attributes;  // +0x08
    char pad0c[0x28];
    char name[0x218];                   // +0x34
    int status;                         // +0x24c
    char pad250[0x10];
    FileFinder(const char* path) { BSSystemDir_ctor(this, path); }
    ~FileFinder() { BSFindFile_dtor(this); }
};

struct PluginFile {
    char d[0x4c8];
    static void* operator new(unsigned long long n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void* p, unsigned long long n) noexcept { operator_delete_sized(p, n); }
    PluginFile(const char* dir, const char* name) { TESFile_ctor_c9b20(this, dir, name, 0x4000, 0, 0); }
};
}

extern "C" int sub_14060fc90(const char* dirPath /* src: GUESS (high) */,
                             Opaque_14060fc90_ctx* ctx /* src: GUESS (high) */,
                             bool recurse /* src: GUESS (high) */) {
    int scanResult = 1;  // src: GUESS (high) -- 1 unless a recursive call returns otherwise
    FileFinder finder(dirPath);
    if (finder.status == 0) {
        bool finderDone = false;  // src: GUESS (high) -- set by the finder when enumeration ends
        while (!finderDone && finder.status == 0) {
            if (BSSystemDir_NextEntry(&finder, &finderDone) == 0 && !finderDone) {
                if (((finder.attributes >> 4) & 1) && recurse) {
                    if (_stricmp(finder.name, ".") && _stricmp(finder.name, "..")) {
                        char subDirPath[0x110];  // src: GUESS (medium) -- full path of the sub-directory
                        crt_sprintf_s_18990(subDirPath, 0x104, "%s/%s", dirPath, finder.name);
                        scanResult = sub_14060fc90(subDirPath, ctx, true);  // src: GUESS (low)
                    }
                } else if (finder.attributes & 0xA0) {
                    char fullPath[0x110];  // src: GUESS (medium) -- full path of the found file
                    char drive[8];  // src: GUESS (high) -- _splitpath_s drive output
                    char dir[0x110];  // src: GUESS (high) -- _splitpath_s directory output
                    char fname[0x200];  // src: GUESS (high) -- _splitpath_s file-name output
                    char ext[0x110];  // src: GUESS (high) -- _splitpath_s extension output
                    crt_sprintf_s_18990(fullPath, 0x104, "%s/%s", dirPath, finder.name);
                    _splitpath_s(fullPath, drive, 3, dir, 0x104, fname, 0x200, ext, 0x100);
                    if (ext[0] && (!_stricmp(ext, ".ESM") || !_stricmp(ext, ".ESP") || !_stricmp(ext, ".ESL"))) {
                        char fileName[0x110];  // src: GUESS (medium) -- rebuilt name+extension
                        char dirName[0x110];  // src: GUESS (medium) -- rebuilt directory
                        _makepath_s(fileName, 0x104, 0, 0, fname, ext);
                        _makepath_s(dirName, 0x104, drive, dir, 0, 0);
                        PluginFile* plugin = new PluginFile(dirName, fileName);  // src: GUESS (medium) -- plugin file object
                        // Only process the plugin if it opened (+0x38 is a non-null handle).
                        if (((Struct_14060fc90_plugin*)plugin)->fileHandle) {
                            TESFile_AddToDataHandler(plugin);
                            TESFile_SetChecked(plugin, true);
                        }
                    }
                    scanResult = 1;
                    continue;
                }
            }
            if (scanResult != 1) break;
        }
    }
    return scanResult;  // src: GUESS (low)
}
