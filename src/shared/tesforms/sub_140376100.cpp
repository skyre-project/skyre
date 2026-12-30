// name: DumpModelMap_Execute  // src: EXE (script command table entry 14208e7b0 "DumpModelMap": its execute function)
// sub_140376100: dumps model, FaceGen, terrain chunk, and LOD cache info to ModelDump<tag>.txt
#include "types/Struct_140376100.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140376100_v18_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140376100_v18::unk10; class not known)
struct Struct_140376100_v18_unk10 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140376100_v18_unk10) == 0xC, "Struct_140376100_v18_unk10 layout");
}

namespace {
// Struct_140376100_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140376100_v18 {
    unsigned char _pad_0[0x10];
    Struct_140376100_v18_unk10* cachedModel;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140376100_v18) == 0x18, "Struct_140376100_v18 layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void ModelLoader_OutputModelMapContents(char* a, char* b, char* c);  // 140195810
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" int ReturnZero_851a0();  // 1403851a0
extern "C" unsigned int OutputInfoStream_DoWrite(char* self, const char* src, unsigned int n);  // 1403856b0
extern "C" long long BSFaceGenDB_OutputCaches(long long a1);  // 140429170
extern "C" __int64 sub_140504d50(__int64 a1, int a2);
extern "C" void BGSBtrDB_OutputCache(void* a1, int a2);  // 140510660
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" char* NiBinaryStream_ctor(char* a);  // 140eae130
extern "C" void NiBinaryStream_dtor_ae160(void** a);  // 140eae160
extern "C" unsigned int NiBinaryStream_PutS(void* self, char* pBuffer);  // 140eae250
extern "C" unsigned* BSSystemFile_ctor_bfd70(unsigned* self, void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" int BSSystemFile_DoWrite(int* f, const void* buf, unsigned long n, unsigned long long* written);  // 140ec0600

extern "C" void* vtbl_1418403c0[];
extern "C" char* DAT_14219e5e0;
extern "C" char* DAT_14219e5e8;
extern "C" volatile long DAT_14332dedc;

namespace {

struct BaseStream {
    void* vftable;
    void* unk08;
    void* fn1;
    void* fn2;

    __forceinline BaseStream() {
        NiBinaryStream_ctor((char*)this);
    }
    __forceinline ~BaseStream() {
        NiBinaryStream_dtor_ae160(&vftable);
    }
};

struct FileMember {
    int flags;
    int pad[3];
    unsigned int pos;
    unsigned int pad2;

    __forceinline FileMember(char* name) {
        BSSystemFile_ctor_bfd70((unsigned*)&flags, name, (void*)1, (void*)2, false, nullptr);
    }
    __forceinline ~FileMember() {
        BSSystemFile_dtor(&flags);
    }
};

struct OutputInfoStream : BaseStream {
    char buf[0x200];
    FileMember file;

    __forceinline OutputInfoStream(char* name) : BaseStream(), file((vftable = vtbl_1418403c0, name)) {
        file.pos = 0;
        fn1 = (void*)&ReturnZero_851a0;
        fn2 = (void*)&OutputInfoStream_DoWrite;
    }

    __forceinline ~OutputInfoStream() {
        vftable = vtbl_1418403c0;
        unsigned int n = file.pos;
        if (n) {
            unsigned long long written = 0;
            int res = BSSystemFile_DoWrite(&file.flags, buf, n, &written);
            file.flags = (file.flags & 0xA0000000) | res;
            file.pos = 0;
        }
    }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~SpinLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForRead(lock);
    }
};

struct MapEntry {
    const char* key;
    char* val;
    void* next;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_140376100(SCRIPT_PARAMETER* self /* src: GUESS (high) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (high) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* locals /* src: GUESS (low) */, double* a7, unsigned* off /* src: GUESS (medium) */) {
    char tag[512];  // src: GUESS (high) filled by sub_140344ca0, used as ModelDump%s suffix
    char outPath[272];  // src: GUESS (high) ModelDump<tag>.txt path buffer
    char line[520];  // src: GUESS (high) scratch line for the map dump

    tag[0] = 0;
    if (!self || Script_ParseParameters((char*)self, (char*)data, off, reference, (long long)secondRef, scriptObj, (long long)locals, tag)) {
        _InterlockedIncrement(&g_TESDataHandler_CompileFiles_int);
        long counter = g_TESDataHandler_CompileFiles_int;  // src: GUESS (medium) active dump counter
        if (counter < 0)
            counter = 0;
        g_TESDataHandler_CompileFiles_int = counter;

        crt_sprintf_s_18990(outPath, 0x104u, "ModelDump%s.txt", tag);

        OutputInfoStream stream(outPath);

        if (ModelLoader_pInstance)
            ModelLoader_OutputModelMapContents(ModelLoader_pInstance, (char*)&stream, nullptr);

        OutputInfoStream* streamPtr = &stream;
        NiBinaryStream_PutS(&stream, "BSFaceGenModelMap contents\n");

        {
            Struct_140376100* map = (Struct_140376100*)BSFaceGenManager_pInstance;
            SpinLockGuard lockGuard((unsigned*)&map->unk48);

            MapEntry* cur = nullptr;
            MapEntry* end = nullptr;
            MapEntry* table = (MapEntry*)map->unk40;
            MapEntry* stop;

            if (table) {
                end = table + map->unk24;
                bool found = false;
                cur = table;
                do {
                    if (cur >= end)
                        break;
                    if (cur->next)
                        found = true;
                    else
                        ++cur;
                } while (!found);
                if (table)
                    stop = table + map->unk24;
                else
                    stop = nullptr;
            } else {
                stop = nullptr;
            }

            int status = 1;
            while (cur != stop) {
                if (status != 1)
                    break;
                status = 0;
                if (streamPtr) {
                    Struct_140376100_v18* cacheEntry = (Struct_140376100_v18*)cur->val;
                    if (cacheEntry) {
                        int count = cacheEntry->cachedModel->unk08 - 1;
                        crt_sprintf_s_18990(line, 0x208u, "\t%3d\t%s\r\n", count, cur->key);
                        NiBinaryStream_PutS(streamPtr, line);
                    }
                    status = 1;
                }
                do {
                    ++cur;
                } while (cur < end && !cur->next);
            }
        }

        NiBinaryStream_PutS(&stream, "BSFaceGenDB cache contents:\r\n");
        BSFaceGenDB_OutputCaches((long long)&stream);
        NiBinaryStream_PutS(&stream, "Terrain chunk cache contents:\r\n");
        BGSBtrDB_OutputCache(&stream, 0);
        NiBinaryStream_PutS(&stream, "LOD object block cache contents:\r\n");
        sub_140504d50((__int64)&stream, 0);

        _InterlockedDecrement(&g_TESDataHandler_CompileFiles_int);
        long pendingCount = g_TESDataHandler_CompileFiles_int;
        if (pendingCount < 0)
            pendingCount = 0;
        g_TESDataHandler_CompileFiles_int = pendingCount;

        return true;
    }
    return false;
}
