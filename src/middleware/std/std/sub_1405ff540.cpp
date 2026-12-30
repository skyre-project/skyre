// name: BSPlatform::BSFileStreamRequest::Make  // src: GUESS (confidence: medium) (resolve a lowercased name into a 0x160-byte record via DAT_14369a810 pool, init it with a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405ff540: resolve a lowercased name into a 0x160-byte record via DAT_14369a810 pool, init it with a2
#include "types/MemoryManager.h"
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405ff540_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405ff540_obj {
    unsigned char _pad_0[0x38];
    unsigned char path[0x108];         // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk140;          // 140
    int unk148;                         // 148
    unsigned char _pad_14C[0x4];
    long long size;                   // 150  src: GUESS (low)
    unsigned long long unk158;          // 158
};
static_assert(sizeof(Struct_1405ff540_obj) == 0x160, "Struct_1405ff540_obj layout");
}

struct Storage;

extern "C" char DAT_141b58020[];
extern "C" void* DAT_143210eb0;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];

extern "C" bool BSString_Assign_9ebc0(char* self, const char* src, unsigned want);  // 14019ebc0
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" bool ValidatePathPrefixes(const char* p);  // 140ec0c30
extern "C" bool BSResource_NormalizePath(const char* src, char* dst, char flag);  // 140ec1280
extern "C" Storage* BSSystemFileStorage_ctor(Storage* self, void* a2, unsigned mode, unsigned a4);  // 140ec3260
extern "C" void BSSystemFileStorage_dtor_c32f0(void** self);  // 140ec32f0
extern "C" unsigned char BSSystemFileStorage_IsGood(char* a);  // 140ec3320
extern "C" void* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" void operator_delete_sized(void* p, unsigned size);  // 1415a743c
extern "C" int sub_140609510(void* a, const char* b);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_1405ff540(char* src /* src: GUESS (medium) */, __int64 size /* src: GUESS (low) */) {
    try {
        // splitlocal_fix: retail stack record rsp+0x30..0x144 {pathBuf +0x0, String +0x108, v16 +0x110} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v14[0x0 + 0x120];
        using slf_v14_t0 = char[264];
        slf_v14_t0& pathBuf = *reinterpret_cast<slf_v14_t0*>(slf_v14 + 0x0 + 0x0);
        static_assert(sizeof(slf_v14_t0) <= 0x108, "splitlocal_fix: pathBuf overruns its retail slot");
        using slf_v14_t1 = char*;
        slf_v14_t1& String = *reinterpret_cast<slf_v14_t1*>(slf_v14 + 0x0 + 0x108);
        static_assert(sizeof(slf_v14_t1) <= 0x8, "splitlocal_fix: String overruns its retail slot");
        using slf_v14_t2 = int;
        slf_v14_t2& nameLength = *reinterpret_cast<slf_v14_t2*>(slf_v14 + 0x0 + 0x110);
        static_assert(sizeof(slf_v14_t2) <= 0x4, "splitlocal_fix: v16 overruns its retail slot");
        String = nullptr;
        nameLength = 0;
        Struct_1405ff540_obj* obj;
        BSString_Assign_9ebc0(pathBuf, src, 0);
        char* fallbackName = str_Empty_19;
        BSResource_NormalizePath(String ? String : str_Empty_19, pathBuf, 0);
        if (String)
            _strlwr_s(String, (unsigned)(unsigned short)nameLength + 1);
        const char* dataRoot = (char*)BSGameDataSystemUtility_QInstance() + 0x454;
        BSString_Format_c9390(pathBuf, "%s%s", dataRoot, String ? String : str_Empty_19);
        int mapResult = sub_140609510(g_pInstalledContent, String ? String : str_Empty_19);
        if (mapResult && mapResult != 7)
            return 0;
        if (!ValidatePathPrefixes(String ? String : str_Empty_19))
            return 0;
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        obj = (Struct_1405ff540_obj*)MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, 0x160, 0, false);
        if (obj) {
            BSSystemFileStorage_ctor((Storage*)obj, String ? String : str_Empty_19, 2, 2);
            obj->unk140 = 0;
            obj->unk148 = 0;
            if (String)
                fallbackName = String;
            BSString_Assign_9ebc0((char*)&obj->path, fallbackName, 0);
            obj->size = size;
            obj->unk158 = 0;
        } else {
            obj = nullptr;
        }
        if (!BSSystemFileStorage_IsGood((char*)obj)) {
            if (obj) {
                if (obj->unk140)
                    obj->unk140 = 0;
                BSSystemFileStorage_dtor_c32f0((void**)obj);
                operator_delete_sized(obj, 0x160);
            }
            return 0;
        }
        return (__int64)obj;
    } catch (...) {
        throw;
    }
}
