// SkyrimScript__Logger: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__Logger.h
#include "types/Struct_140ff9de0.h"
#include "types/MemoryManager.h"
#include "types/BSScript__ErrorLogger.h"
#include "types/SkyrimScript__Logger.h"
#include "types/Struct_140ff9ac0.h"
extern "C" char DAT_14198b170[];
struct BSStringPool__Entry;
extern "C" void SkyrimScript_Log_Close(void*);  // 140ff9de0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* PathConcat(void* obj, void* a, void* b, bool flag, unsigned int c, unsigned int d);  // 140ff9ac0
extern "C" char BSLog_WriteEntry(void* obj, const char* a, unsigned char z);  // 140ffa1a0
extern "C" char DAT_1420bca10;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// sub_1409bbc30  name: SkyrimScript::Logger::~Logger  // src: LE_MAP (??1Logger@SkyrimScript@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 8.8)
// sub_1409bbc30: SkyrimScript::Logger dtor (vptr reset, member release, sub-object dtors, tail to base dtor)
void SkyrimScript__Logger::Destruct_1409bbc30() {
    SKD_FN(1409bbc30);
    Struct_140ff9de0* unkObj = (Struct_140ff9de0*)this->unkA8;  // src: GUESS (low) (raw pointer at 0xA8, purpose unknown)
    *(void**)this = SkyrimScript_Logger_vftable;  // reset vptr to this class's vtable
    if (unkObj) {
        SkyrimScript_Log_Close(unkObj);
        operator_delete_sized(unkObj, 0x58);  // free with object size 0x58
    }
    BSFixedString_Release(&this->logPath);
    BSFixedString_Release(&this->logName);
    this->Destruct_141499d60();  // base class dtor (BSScript::ErrorLogger)
}

// sub_1409bbca0  name: SkyrimScript::Logger::PostErrorImpl  // src: LE_MAP (?PostErrorImpl@Logger@SkyrimScript@@MAEXPBDW4Severity@ErrorLogger@BSScript@@@Z, matched by vtable slot 0x1 of SkyrimScript::Logger)
void SkyrimScript__Logger::LogMessage(void* arg /* src: GUESS (low) */) {
    SKD_FN(1409bbca0);
    void* helper;  // src: GUESS (medium) (per-object 0x58-byte helper stored at +0xa8)
    // Global gate: nothing happens unless DAT_1420bca10 is set.
    if (bEnableLogging_Papyrus) {
        helper = this->unkA8;
        if (helper)
            goto LABEL_8;
        // One-time heap setup for the allocator before the first allocation.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        helper = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);
        if (helper) {
            helper = PathConcat(helper, this->logName.data, this->logPath.data, true, 4, 0x800);
        }
        this->unkA8 = helper;
        if (helper) {
        LABEL_8:
            BSLog_WriteEntry(helper, (const char*)arg, 0);
        }
    }
}

// sub_1409bbe20  name: SkyrimScript::Logger::`scalar deleting destructor'  // src: LE_MAP (??_GLogger@SkyrimScript@@UAEPAXI@Z, matched by vtable slot 0x0 of SkyrimScript::Logger)
// sub_1409bbe20: SkyrimScript::Logger deleting destructor (vptr reset, member/base dtors, optional delete of this).
SkyrimScript__Logger* SkyrimScript__Logger::Destruct_1409bbe20(char flags /* src: GUESS (medium) */) {
    SKD_FN(1409bbe20);
    Struct_140ff9de0* ownedPtr = (Struct_140ff9de0*)this->unkA8;  // src: GUESS (low)
    *(void**)this = SkyrimScript_Logger_vftable;
    if (ownedPtr) {
        SkyrimScript_Log_Close(ownedPtr);
        operator_delete_sized(ownedPtr, 0x58);
    }
    BSFixedString_Release(&this->logPath);
    BSFixedString_Release(&this->logName);
    this->Destruct_141499d60();
    if (flags & 1)
        operator_delete_sized(this, 0xb0);
    return this;
}

// sub_1409bbd70  name: SkyrimScript::Logger::GetLog  // src: FO4_PDB (order: GameScript::Logger::GetLog; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 207, here 162)
// sub_1409bbd70: lazily creates and caches an object at this+0xa8 (guarded by DAT_1420bca10).
void* SkyrimScript__Logger::GetLog() {
    SKD_FN(1409bbd70);
    Struct_140ff9ac0* obj;  // src: GUESS (medium) cached object stored at unkA8
    try {
        // Bail out until the global guard is set.
        if (!bEnableLogging_Papyrus)
            return 0;
        obj = (Struct_140ff9ac0*)this->unkA8;
        if (!obj) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            obj = (Struct_140ff9ac0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, false);  // src: GUESS (low)
            if (obj) {
                obj = (Struct_140ff9ac0*)((long long (*)(void* a, const char* b, const char* c, bool d, int e, unsigned int f))PathConcat)(obj, this->logName.data, this->logPath.data, true, 4, 0x800);  // src: GUESS (low)
            }
            this->unkA8 = obj;
        }
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
