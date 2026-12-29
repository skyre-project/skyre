// name: ReloadScript_Execute  // src: EXE (script command table entry 1420932b0 "ReloadScript": its execute function)
// sub_14037ba00: zero 512-byte scratch, call sub_140344ca0; on success init 2-slot table, run helper chain, return 1
#include "types/MemoryManager.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
struct SkyrimVM;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14207e580[];
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESObjectREFR;
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor
extern "C" unsigned char BSTScatterTable_InsertIfAbsent(void* out, void* a, void* b, void* c);  // 140383480
extern "C" void SkyrimVM_ReloadScripts(void* g, void* p, bool b);  // 1409e21e0
extern "C" void BShkbHkxDB_ProjectDBData_ReleaseEntryArray(void* p);  // 140383a40

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_14037ba00(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* reference /* src: GUESS (low) */, TESObjectREFR* secondRef /* src: GUESS (low) */, Script* scriptObj /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* arg7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    char result;  // src: GUESS (medium) (parse call result)
    long long handle;  // src: GUESS (medium) (allocated table pointer)
    int count;  // src: GUESS (medium) (loop counter over table slots)
    long long* cursor;  // src: GUESS (medium) (table write pointer)
    char unusedStr[8];  // src: GUESS (low) (out slot for helper, unread)
    char name[8];  // src: GUESS (medium) (BSFixedString temp)
    char flag[8];  // src: GUESS (low) (out slot for helper)
    // ONE 0x28 object (retail rsp0-0x240): pathPrefix +0x0, countA +0x4, countB +0x8, countC +0xc, payloadPtr +0x10, payloadHandle +0x18, cleanupTag +0x20;
    // sub_140383480 / sub_140383a40 read +0x4/+0x10/+0x20 of it
    struct {
        char v20[4];
        int v21, v22, v23;
        void* v24;
        long long v25;
        unsigned long long v26;
    } o;
    static_assert(sizeof(o) == 0x28, "retail layout");
    char(&pathPrefix)[4] = o.v20;
    int& countA = o.v21;
    int& countB = o.v22;
    int& countC = o.v23;
    void*& payloadPtr = o.v24;
    long long& payloadHandle = o.v25;
    unsigned long long& cleanupTag = o.v26;
    char scratch[512];  // src: GUESS (medium) (512-byte zeroed parse buffer)
    try {
        cleanupTag = 0xFFFFFFFFFFFFFFFEULL;
        crt_memset(scratch, 0, 0x200);
        result = Script_ParseParameters(self, (char*)data, offset, reference, secondRef, scriptObj, ctx, scratch);
        if (result) {
            countA = 1;
            countB = 1;
            countC = 1;
            payloadPtr = g_ReloadScript_Execute_data;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            handle = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
            payloadHandle = handle;
            if (handle) {
                count = countA;
                cursor = (long long*)(handle + 8);
                do {
                    *cursor = 0;
                    cursor += 2;
                    --count;
                } while (count);
            }
            BSFixedString_ctor_b0f90(name, scratch);
            BSTScatterTable_InsertIfAbsent(&o, name, name, unusedStr);
            BSFixedString_Release(name);  // retail 0x14037bb3e: rcx = &temp (rsp+0x48)
            SkyrimVM_ReloadScripts(GameVM_pInstance, flag, 1);
            BShkbHkxDB_ProjectDBData_ReleaseEntryArray(&o);
            return 1;
        }
        return result;
    } catch (...) {
        throw;
    }
}
