// ScriptRunManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ScriptRunManager.h
#include "types/ScriptRunManager.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/ScriptExecutionContext.h"
#include "types/TESForm.h"
#include "types/Struct_140386f20.h"
#include "types/MemoryManager.h"
#include "types/Script.h"
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "types/Struct_140385e90.h"
#include "global_names.h"  // global names
#include <windows.h>
#include "skd_ints.h"
extern "C" long long DAT_1431e0158;
extern "C" int DAT_1431e0168;
extern "C" unsigned int DAT_14369a278;
extern "C" void dtor_14174aa90(void);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);
namespace {
// Struct_140386f20_zero_obj_p: the fields this code uses; src: SHAPE (12 accesses, class not known)
struct Struct_140386f20_zero_obj_p {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    int unk28;                          // 28
    unsigned char unk2C[0x8];           // 2C
    unsigned char unk34[0x8];           // 34
    unsigned char unk3C[0x8];           // 3C
    unsigned char unk44[0x8];           // 44
    unsigned char unk4C[0x8];           // 4C
    unsigned char unk54[0x8];           // 54
    signed char unk5C;                  // 5C
};
static_assert(sizeof(Struct_140386f20_zero_obj_p) == 0x60, "Struct_140386f20_zero_obj_p layout");
}
extern "C" long DAT_1431e016c;
extern "C" int DAT_14369ac98;
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void operator_delete_sized(void* block, unsigned int size);
extern "C" char ScriptRunner_Run(void* self, Script* a2, __int64 a3, __int64 a4, __int64 a5, char a6, char a7, char a8, float a9);
// 140385b40
namespace {
__forceinline void zero_obj(Struct_140386f20_zero_obj_p* p) {
    *(long long*)&p->unk2C[0] = 0;
    p->unk28 = 0;
    *(long long*)&p->unk34[0] = 0;
    *(long long*)&p->unk3C[0] = 0;
    *(long long*)&p->unk44[0] = 0;
    *(long long*)&p->unk4C[0] = 0;
    *(long long*)&p->unk54[0] = 0;
    *(long long*)(p) = 0;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk5C = 0;
}
}
extern "C" void ScriptRunner_InitActionList(Struct_140385e90* self, Script* a2, __int64 a3, __int64 a4);
namespace {
__forceinline void init_obj(char* obj_mem /* src: GUESS (medium) */) {
    *(unsigned long long*)(obj_mem + 0x2c) = 0;
    *(unsigned*)(obj_mem + 0x28) = 0;
    *(unsigned long long*)(obj_mem + 0x34) = 0;
    *(unsigned long long*)(obj_mem + 0x3c) = 0;
    *(unsigned long long*)(obj_mem + 0x44) = 0;
    *(unsigned long long*)(obj_mem + 0x4c) = 0;
    *(unsigned long long*)(obj_mem + 0x54) = 0;
    *(unsigned long long*)(obj_mem + 0x00) = 0;
    *(unsigned long long*)(obj_mem + 0x08) = 0;
    *(unsigned long long*)(obj_mem + 0x10) = 0;
    *(unsigned long long*)(obj_mem + 0x18) = 0;
    *(unsigned long long*)(obj_mem + 0x20) = 0;
    *(unsigned char*)(obj_mem + 0x5c) = 0;
}
}
namespace {
// Struct_1403872e0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403872e0_rec {
    unsigned long long unk00;           // 00
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    long long unk20;                    // 20
    unsigned char unk28[0x4];           // 28  src: SHAPE (embedded object: address only)
    unsigned char unk2C[0x8];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x8];           // 34  src: SHAPE (embedded object: address only)
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    unsigned char unk44[0x8];           // 44  src: SHAPE (embedded object: address only)
    unsigned char unk4C[0x8];           // 4C  src: SHAPE (embedded object: address only)
    unsigned char unk54[0x8];           // 54  src: SHAPE (embedded object: address only)
    unsigned char unk5C[0x4];           // 5C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403872e0_rec) == 0x60, "Struct_1403872e0_rec layout");
}
// Opaque_1403872e0_chained: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403872e0_chained;
extern "C" void ScriptRunner_Endian(void* self, Script* arg);
// 1403860e0
namespace {
// Zeroes the fields of a freshly allocated 0x60-byte record.
__forceinline void init_rec60(char* rec /* src: GUESS (high) */) {
    *(unsigned long long*)(rec + 0x2c) = 0;
    *(unsigned*)(rec + 0x28) = 0;
    *(unsigned long long*)(rec + 0x34) = 0;
    *(unsigned long long*)(rec + 0x3c) = 0;
    *(unsigned long long*)(rec + 0x44) = 0;
    *(unsigned long long*)(rec + 0x4c) = 0;
    *(unsigned long long*)(rec + 0x54) = 0;
    *(unsigned long long*)rec = 0;
    *(unsigned long long*)(rec + 0x8) = 0;
    *(unsigned long long*)(rec + 0x10) = 0;
    *(unsigned long long*)(rec + 0x18) = 0;
    *(unsigned long long*)(rec + 0x20) = 0;
    *(unsigned char*)(rec + 0x5c) = 0;
}
}

// sub_140386ea0  name: ScriptRunManager::Instance  // src: LE_MAP (?Instance@ScriptRunManager@@SAPAV1@XZ, grow rv6 G1)
// static
long long* ScriptRunManager::Instance() {
    SKD_FN(140386ea0);
    unsigned int tls_slot = g_tls_index;  // src: GUESS (medium) TLS index for this module
    // per-thread block from the TEB TLS array
    ModuleTlsBlock* tls_block = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[tls_slot];  // src: GUESS (medium)
    if (ScriptRunManager_Instance_guard <= tls_block->initThreadEpoch)
        return &g_ShutdownCachedBuffer_data;
    // slow path: take the guard lock and initialise once
    crt_Init_thread_header(&ScriptRunManager_Instance_guard);
    if (ScriptRunManager_Instance_guard != -1)
        return &g_ShutdownCachedBuffer_data;
    crt_atexit(dtor_14174aa90);
    crt_Init_thread_footer(&ScriptRunManager_Instance_guard);
    return &g_ShutdownCachedBuffer_data;
}

// sub_140386f20  name: ScriptRunManager::Run  // src: LE_MAP (?Run@ScriptRunManager@@QAE_NPAVScript@@PAVTESObjectREFR@@PAVScriptLocals@@1_N33M@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140386f20: interlocked-counted lazy alloc wrapper around sub_140385b40 (0x60-byte object, nested/outer paths).
char ScriptRunManager::Run(Script* ctx0 /* src: GUESS (low) */, TESForm* ctx1 /* src: GUESS (low) */, ScriptLocals* ctx2 /* src: GUESS (low) */, __int64 ctx3 /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SKD_FN(140386f20);
    Struct_140386f20* slot /* src: GUESS (medium) */ = (Struct_140386f20*)this;
    char ret;  // src: GUESS (medium)
    // Interlocked counter: only the outermost caller owns the slot's cached object.
    if (_InterlockedIncrement(&ScriptRunManager_Run_irunningscripts) == 1) {
        ScriptExecutionContext* obj = (ScriptExecutionContext*)slot->unk00;  // src: GUESS (medium) [retyped obj -> ScriptExecutionContext: GUESS (confidence: medium), read off the code]
        if (!obj) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            char* mem = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
            if (mem) {
                zero_obj((Struct_140386f20_zero_obj_p*)mem);
                obj = (ScriptExecutionContext*)mem;
            } else {
                obj = 0;
            }
            slot->unk00 = (__int64)obj;
        }
        slot->unk08 = (__int64)obj;
        // sub_140385b40 is Script::ExecuteScript (known name from the call map).
        ret = ScriptRunner_Run(obj, ctx0, (__int64)ctx1, (__int64)ctx2, ctx3, flagA, flagB, flagC, scale);  // src: GUESS (low)
        slot->unk08 = 0;
    } else {
        // Nested call: allocate a temporary object and restore the slot's previous pointer afterwards.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        char* mem = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
        ScriptExecutionContext* tmp;  // src: GUESS (medium)
        if (mem) {
            zero_obj((Struct_140386f20_zero_obj_p*)mem);
            tmp = (ScriptExecutionContext*)mem;
        } else {
            tmp = 0;
        }
        __int64 savedCur = slot->unk08;  // src: GUESS (medium)
        slot->unk08 = (__int64)tmp;
        char callRet = ScriptRunner_Run(tmp, ctx0, (__int64)ctx1, (__int64)ctx2, ctx3, flagA, flagB, flagC, scale);  // src: GUESS (medium)
        slot->unk08 = savedCur;
        char kept = callRet;  // src: GUESS (medium)
        operator_delete_sized(tmp, 0x60);
        ret = kept;
    }
    _InterlockedDecrement(&ScriptRunManager_Run_irunningscripts);
    return ret;  // src: GUESS (low)
}

// sub_140387170  name: ScriptRunManager::InitActionList  // src: FO4_PDB (order: between 140386f20 and 1403872e0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 397, here 361)
// Lazy-init a 0x60-byte state object in *state_slot, then forward to sub_140385e90 (and release a temp copy if the object already had a pending pointer at +0x20).
char ScriptRunManager::InitActionList(Script* script, TESObjectREFR* reference, ScriptLocals* scriptLocals) {
    SKD_FN(140387170);
    Struct_140386f20* state_slot /* src: GUESS (high) */ = (Struct_140386f20*)this;
    Struct_140385e90* obj = (Struct_140385e90*)state_slot->unk00;  // src: GUESS (medium)
    if (!obj) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        obj = (Struct_140385e90*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);
        if (obj)
            init_obj((char*)obj);
        else
            obj = 0;
        state_slot->unk00 = (__int64)obj;
    }
    if (obj->script) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_140385e90* temp = (Struct_140385e90*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
        if (temp)
            init_obj((char*)temp);
        else
            temp = 0;
        ScriptRunner_InitActionList(temp, script, (__int64)reference, (__int64)scriptLocals);
        ((void (*)(void*, unsigned long long))operator_delete_sized)(temp, 0x60);  // retail frees (p, size); this was sub_1415a743c() with no arguments
    } else {
        ScriptRunner_InitActionList(obj, script, (__int64)reference, (__int64)scriptLocals);
    }
    return 1;
}

// sub_1403872e0  name: ScriptRunManager::Endian  // src: FO4_PDB (order: between 140386f20 and 140387590; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 364, here 344)
// Lazily allocates/zeroes a 0x60-byte record in *slot and forwards arg to sub_1403860e0 (tail-calls sub_1415a743c on the second record).
void ScriptRunManager::Endian(Script* arg /* src: GUESS (medium) */) {
    SKD_FN(1403872e0);
    s64* slot /* src: GUESS (medium) */ = (s64*)this;
    Struct_1403872e0_rec* rec = (Struct_1403872e0_rec*)(*slot);  // src: GUESS (medium)
    if (!rec) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        rec = (Struct_1403872e0_rec*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);
        if (rec) {
            init_rec60((char*)rec);
        } else {
            rec = 0;
        }
        *slot = (long long)rec;
    }
    // Field at +0x20 non-null: a chained second record is needed and is handed to sub_1415a743c.
    if (rec->unk20) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1403872e0_chained* chained = (Opaque_1403872e0_chained*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x60, 0, 0);  // src: GUESS (medium)
        if (chained) {
            init_rec60((char*)chained);
        } else {
            chained = 0;
        }
        ScriptRunner_Endian(chained, arg);
        ((void (*)(void*, unsigned long long))operator_delete_sized)(chained, 0x60);
    } else {
        ScriptRunner_Endian(rec, arg);
    }
}
