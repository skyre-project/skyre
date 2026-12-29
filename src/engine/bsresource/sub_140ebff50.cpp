// name: UnitTestBSSystemFile  // src: FO4_PDB (UnitTestBSSystemFile, string sim 0.73)
// Fills a 0x800 buffer with a test string, runs file-async write/read via callees, returns void.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <intrin.h>
#include "types/Struct_140ec01e0.h"
#include "global_names.h"  // global names

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a42c70[];
extern "C" char DAT_141a42c98[];

extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" char* BSSystemFile_ctor_c0190(void* a);  // 140ec0190
extern "C" void* BSSystemFile_assign(void* dst, void* src);  // 140ec01e0
extern "C" unsigned int BSResource_DeleteFile(const void* path);  // 140ec0250
extern "C" int BSSystemFile_DoOpen(void* file, const void* path, int access, int disposition);  // 140ec0410
extern "C" unsigned int BSSystemFile_SetTime(void* path, const void* creationTime, const void* lastAccessTime, const void* lastWriteTime);  // 140ec0370
extern "C" bool BSSystemFileAsyncFunctor_Wait(void* self, bool wait);  // 140ec09d0
extern "C" void BSSystemFile_Close(void* self);  // 140ec0960
extern "C" int BSSystemFile_DoGetInfo(void* self, void* out);  // 140ec08f0
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);

namespace {
struct Req {
    void** vt;
    int v;
    int unk0C;
    unsigned char overlapped[0x20];  // 10  OVERLAPPED of the pending operation
};
}

extern "C" int BSSystemFile_DoWriteAsync(void* self, const void* buf, unsigned int size, unsigned long long pos, void* req);  // 140ec0840
extern "C" int BSSystemFile_DoReadAsync(void* self, void* buf, unsigned int size, unsigned long long pos, void* req);  // 140ec0790

extern "C" void sub_140ebff50() {
    // ONE 0x10 file object {u32 flags; u64 handle @+8} (retail rsp0-0x80): sub_140ec0410 / sub_140ec01e0 /
    // sub_140ec0960 read and write the handle at +8
    struct {
        unsigned flags;
        unsigned pad;
        unsigned long long handle;
    } file;  // src: GUESS (medium) (0x10 file object, see above)
    unsigned& fileFlags = file.flags;  // src: GUESS (medium) (alias of file.flags, status word)
    unsigned long long& fileHandle = file.handle;  // src: GUESS (medium) (alias of file.handle)
    char hostBuf[16];  // src: GUESS (low) (16-byte scratch passed to sub_140ec0190)
    // ONE 0x20 file-info record (retail rbp-0x1): sub_140ec08f0 writes {creation +0x0, access +0x8,
    // write-time +0x10, size +0x18}; sub_140ec0370 takes the three times (they were separate locals)
    struct {
        char creationTime[8];
        char accessTime[8];
        char writeTime[16];
    } info;  // src: GUESS (medium) (0x20 file-info record, see above)
    static_assert(sizeof(info) == 0x20, "retail size");
    char(&creationTime)[8] = info.creationTime;  // src: GUESS (medium) (file time field at +0x0)
    char(&accessTime)[8] = info.accessTime;  // src: GUESS (medium) (file time field at +0x8)
    char(&writeTime)[16] = info.writeTime;  // src: GUESS (medium) (file time field at +0x10)
    Req req;  // src: GUESS (medium) (request object for async read/write)

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* mgr = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) (returned manager/heap)
    char* buf = (char*)mgr->Allocate(0x800, 0x800);  // src: GUESS (medium) (0x800 test buffer)
    strcpy_s(buf, 0x800, "This is a test string!");

    fileFlags = 0x80000000;
    fileHandle = 0xFFFFFFFFFFFFFFFFull;
    int r = BSSystemFile_DoOpen(&file, str_TestfileTxt, 1, 2);  // src: GUESS (medium) (open result)
    fileFlags = (unsigned)r | (fileFlags & 0xA0000000);

    req.vt = (void**)BSSystemFileAsyncFunctor_vftable;
    req.v = 0;
    int w = BSSystemFile_DoWriteAsync(&file, buf, 0x800, 0, &req);  // src: GUESS (medium) (write result)
    fileFlags = (unsigned)w | (fileFlags & 0xA0000000);
    BSSystemFileAsyncFunctor_Wait(&req, true);

    crt_memset(buf, 0xBA, 0x800);
    int rd = BSSystemFile_DoReadAsync(&file, buf, 0x800, 0, &req);  // src: GUESS (medium) (read result)
    fileFlags = (unsigned)rd | (fileFlags & 0xA0000000);
    BSSystemFileAsyncFunctor_Wait(&req, true);

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* mgr2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) (returned manager/heap)
    mgr2->Deallocate((unsigned long long)buf);

    int s = BSSystemFile_DoGetInfo(&file, &info);  // src: GUESS (medium) (file-info query result)
    fileFlags = (unsigned)s | (fileFlags & 0xA0000000);
    Struct_140ec01e0* p = (Struct_140ec01e0*)BSSystemFile_ctor_c0190(hostBuf);  // src: GUESS (low) (pointer returned from scratch buffer)
    BSSystemFile_assign(&file, p);
    BSSystemFile_Close(hostBuf);

    BSSystemFile_SetTime(str_TestfileTxt, writeTime, creationTime, accessTime);
    BSResource_DeleteFile(str_TestfileTxt);
    req.vt = (void**)BSSystemFileAsyncFunctor_vftable;
    BSSystemFile_Close(&file);
}
