// name: RunConsoleBatch_Execute  // src: EXE (script command table entry 1420911e0 "RunConsoleBatch": its execute function)
// sub_140378e80: console Bat (batch file) command execution handler
#include "types/Struct_140378e80.h"
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/UIMessageQueue.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_140378e80_msg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140378e80_msg {
    unsigned char _pad_0[0x18];
    unsigned int refHandle;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* stream;                        // 20  src: GUESS (low)
    unsigned int messageType;                 // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140378e80_msg) == 0x30, "Struct_140378e80_msg layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" void Console_CreateConsoleMenu();  // 14090a8c0
extern "C" float ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSResourceNiBinaryStream_ctor_011e0(void* self, void* path, bool a3, void* a4);  // 140f011e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSTScatterTable_Clear_On();  // 14174a6d0

extern "C" char DAT_14207e584[];
extern "C" unsigned int DAT_14219e55c;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1431dff88[];
extern "C" unsigned long long DAT_1431dff8c;
extern "C" unsigned int DAT_1431dff94;
extern "C" void* DAT_1431dff98;
extern "C" void* DAT_1431e0120;
extern "C" int DAT_1431e0128;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) int _Init_thread_epoch;

namespace {

struct BatchStream {
    void** vftbl;
    char pad[0x30];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline BatchStream(char* path) {
        BSResourceNiBinaryStream_ctor_011e0(this, path, false, nullptr);
    }
};

struct FactoryEntry {
    uint64_t key;
    void* creator;
    FactoryEntry* next;
};

}  // namespace

// Tries the name as given, then with ".txt" appended, then under BatchFiles\.
extern "C" bool sub_140378e80(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    (void)afReturnValue;
    char filename[260];  // src: GUESS (medium)
    char batchPath[260];  // src: GUESS (medium)

    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, filename)) {
        return false;
    }

    size_t len = strlen(filename);
    if (len == 0) {
        ConsoleLog_PrintLine(g_pConsoleLog, "You must enter a filename.");
        return true;
    }

    BatchStream* stream = new BatchStream(filename);
    Struct_140378e80_msg* msg = nullptr;
    if (stream) {
        if (((bool (*)(void*))stream->vftbl[1])(stream)) {
            goto found_stream;
        }
        ((PolymorphicObject*)stream)->DeletingDtor(1);
    }

    if (len <= 4 || _strnicmp(filename + len - 4, ".txt", 4) != 0) {
        strcat_s(filename, 0x103 - len, ".txt");
        stream = new BatchStream(filename);
        if (stream) {
            if (((bool (*)(void*))stream->vftbl[1])(stream)) {
                goto found_stream;
            }
            ((PolymorphicObject*)stream)->DeletingDtor(1);
        }
    }

    crt_sprintf_s_18990(batchPath, 0x104, "BatchFiles\\%s", filename);
    stream = new BatchStream(batchPath);

found_stream:
    if (stream && ((bool (*)(void*))stream->vftbl[1])(stream)) {
        Console_CreateConsoleMenu();
        InterfaceStrings* strings = g_pInterfaceStrings;
        if (MenuManager_FindOrCreateMenuRecord_guard > _Init_thread_epoch) {
            crt_Init_thread_header(&MenuManager_FindOrCreateMenuRecord_guard);
            if (MenuManager_FindOrCreateMenuRecord_guard == -1) {
                memset(MenuManager_FindOrCreateMenuRecord_static_data_2, 0, 0x1a0);
                MenuManager_FindOrCreateMenuRecord_static_qword = 0;
                MenuManager_FindOrCreateMenuRecord_static_int = 0;
                MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry = MenuManager_FindOrCreateMenuRecord_static_data;
                MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2 = nullptr;
                crt_atexit(BSTScatterTable_Clear_On);
                crt_Init_thread_footer(&MenuManager_FindOrCreateMenuRecord_guard);
            }
        }

        unsigned int hash = 0;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, (uint64_t)strings->consoleData.data);
        FactoryEntry* table = (FactoryEntry*)MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2;  // src: GUESS (medium)
        if (table) {
            FactoryEntry* entry = &table[hash & (unsigned int)(MenuManager_FindOrCreateMenuRecord_static_qword - 1)];  // src: GUESS (medium)
            if (entry->next) {
                u64 target = (uint64_t)strings->consoleData.data;  // src: GUESS (medium)
                FactoryEntry* sentinel = (FactoryEntry*)MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry;  // src: GUESS (medium)
                while (entry->key != target) {
                    entry = entry->next;
                    if (entry == sentinel) {
                        goto after_lookup;
                    }
                }
                if (entry->creator) {
                    msg = (Struct_140378e80_msg*)(*(void* (**)(void*))(*(void***)entry->creator + 1))(entry->creator);
                }
            }
        }

    after_lookup:
        msg->stream = stream;
        unsigned int handle;  // src: GUESS (medium)
        if (apRefObject && (apRefObject->_refCount & 0x3ff) == 0) {
            handle = BSUntypedPointerHandle_16_10_hNull;
        } else {
            unsigned int tmp;  // src: GUESS (low)
            CreateRefHandle(&tmp, apRefObject);
            handle = tmp;
        }
        msg->refHandle = handle;
        msg->messageType = 2;
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->console, 0, (IUIMessageData*)msg);
    } else {
        ConsoleLog_PrintLine(g_pConsoleLog, "Batch file could not be found/opened.");
        if (stream) {
            ((PolymorphicObject*)stream)->DeletingDtor(1);
        }
    }

    return true;
}
