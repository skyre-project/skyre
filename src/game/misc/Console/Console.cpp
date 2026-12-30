// Console: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Console.h
#include "polymorphic_object.h"
#include "types/ConsoleLog.h"
#include "types/NiRefObject.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140992640.h"
#include "types/GFxMovieRoot.h"
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include "types/TESObjectREFR.h"
#include "types/UserEvents.h"
#include "types/FxDelegate.h"
#include "types/UIMessage.h"
#include "types/MemoryManager.h"
#include "types/BSScaleformManager.h"
#include "types/PlayerCharacter.h"
#include "types/Console.h"
#include <intrin.h>
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Script.h"
#include "types/NiBinaryStream.h"
#include "types/Struct_140992a70.h"
#include "types/BSUIScaleformData.h"
#include "types/Main.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/GridCellArray.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/TES.h"
#include "types/UIMessageQueue.h"
#include "types/InterfaceStrings.h"
#include "types/Struct_140378e80.h"
#include "types/TESFullName.h"
#include "types/BSExtraData.h"
#include "types/REFR_LOCK.h"
#include "types/DebugText.h"
#include "types/TESForm.h"
#include "types/AIProcess.h"
#include "types/ScriptLocals.h"

namespace {
// Struct_CompileState_unk70_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_CompileState_unk70_el {
    unsigned char unk00[0x100];  // 00
};
}

namespace {
// Struct_1409091d0_sub30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409091d0_sub30 {
    unsigned char _pad_0[0x10];
    unsigned char pickRefCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409091d0_sub30) == 0x18, "Struct_1409091d0_sub30 layout");
}

namespace {
// Struct_1409092d0_v11: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409092d0_v11 {
    unsigned char _pad_0[0x8];
    unsigned char modifiers[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409092d0_v11) == 0x10, "Struct_1409092d0_v11 layout");
}

namespace {
// Struct_1409092d0_v40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409092d0_v40 {
    unsigned char _pad_0[0x18];
    void* messageString;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1409092d0_v40) == 0x20, "Struct_1409092d0_v40 layout");
}

namespace {
// Struct_140909e00_dataBlock: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140909e00_dataBlock {
    unsigned char _pad_0[0x8];
    unsigned int typeFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140909e00_dataBlock) == 0xC, "Struct_140909e00_dataBlock layout");
}

namespace {
struct Struct_14090b9d0_baseForm;
}
namespace {
// Struct_14090b9d0_selected: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090b9d0_selected {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (low) (field of TESObjectREFR)
    int formID;                          // 14  src: GUESS (low) (field of TESObjectREFR)
    unsigned char _pad_18[0x28];
    Struct_14090b9d0_baseForm* baseForm;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090b9d0_selected) == 0x48, "Struct_14090b9d0_selected layout");
}

struct ControlMap;

// Opaque_1409092d0_pLock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409092d0_pLock;

// Opaque_1409092d0_v41: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409092d0_v41;

// Opaque_140909ad0_secondCmd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140909ad0_secondCmd;

// Opaque_140909da0_cachedObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140909da0_cachedObj;

// Opaque_140909e00_wrapper: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140909e00_wrapper;

namespace {
// Struct_14090b9d0_baseForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090b9d0_baseForm {
    unsigned char _pad_0[0x14];
    int baseId;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_14090b9d0_baseForm) == 0x18, "Struct_14090b9d0_baseForm layout");
}

namespace {
// Struct_14090b9d0_selectedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090b9d0_selectedObj {
    unsigned char _pad_0[0x20];
    Struct_1409092d0_v11* handleRefObject;        // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14090b9d0_selectedObj) == 0x30, "Struct_14090b9d0_selectedObj layout");
}

namespace {
// Struct_1409092d0_v35: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409092d0_v35 {
    unsigned char _pad_0[0x18];
    int refHandle;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* scriptStream;                        // 20  src: GUESS (low)
    int actionCode;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1409092d0_v35) == 0x30, "Struct_1409092d0_v35 layout");
}
extern "C" void IMenu_ctor(char* self);  // 14116ed40
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
struct ConsoleLog;
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" float ConsoleLog_PrintLine(ConsoleLog* self, void* b, ...);  // 14090f1b0
extern "C" char DAT_141970a80[];
extern "C" char DAT_141970d20[];
extern "C" char str_141970d28[];
extern "C" BSScaleformManager* DAT_14369b060;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_143255e48;
namespace {
struct TagScope {
    char* base;  // src: GUESS (low)
    unsigned old;  // src: GUESS (low)
    __forceinline TagScope() {
        char** arr = (char**)__readgsqword(0x58);  // src: GUESS (low)
        base = arr[g_tls_index];
        old = *(unsigned*)(base + 0x768);
        *(unsigned*)(base + 0x768) = 0x46;
    }
    __forceinline ~TagScope() {
        *(unsigned*)(base + 0x768) = old;
    }
};
}
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void Script_ExecConsoleBatch(NiBinaryStream* file, void* ctx, void* refSrc, void** logSink);  // 140343ee0
extern "C" void ControlMap_SetTextEntryMode(void* self, bool inc);  // 140cefd60
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" __int64 GFxMovieView_Invoke(char* self, const char* pmethodName, const char* methodArgFmt, ...);  // 140d00200
extern "C" void* vtbl_141970ad0;
extern "C" char str_141b58020[];
extern "C" unsigned int DAT_1420ba8b0;
extern "C" unsigned int DAT_1420ba8c8;
extern "C" unsigned int DAT_1420ba8e0;
extern "C" unsigned int DAT_1420ba8f8;
extern "C" unsigned int DAT_1420ba910;
extern "C" int DAT_14219e55c;
extern "C" ControlMap* DAT_1431a5690;
extern "C" UserEvents* DAT_1432048d0;
extern "C" Main* DAT_143230530;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" void* DAT_143255e38;
extern "C" bool DAT_143255e49;
extern "C" unsigned int DAT_14325606c;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad;
    int* mValue;

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(2), mValue(nullptr) {}
    __forceinline ~GFxValue() {
        if ((Type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, mValue);
        }
    }
};

struct BSString {
    char* m_data;
    unsigned short m_dataLen;
    unsigned short m_bufLen;

    __forceinline BSString() : m_data(nullptr), m_dataLen(0), m_bufLen(0) {}
    __forceinline ~BSString() {
        char* p = m_data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)rc)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ConsoleLogPrinter {
    void* vtbl;
    __forceinline ConsoleLogPrinter() : vtbl(&vtbl_141970ad0) {}
    __forceinline ~ConsoleLogPrinter() {}
};

struct CharEvent {
    unsigned int type;
    int wcharCode;
    unsigned char modifiers;
};

}
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" long long Console_ExecuteCommand_09e00(char* self);  // 140909e00
extern "C" void Console_HideComplete();  // 14090a610
extern "C" char DAT_141970d58[];
extern "C" char DAT_141970d68[];
extern "C" void* DAT_143275ae0;
extern "C" void TESForm_SetTemporary(char* self);  // 1401e6260
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void* sub_140992640(void* self, char** a, char** b, void* c, unsigned long long d);
extern "C" void* GetConsoleCommandQueue();  // 140992740
extern "C" long long BSCircularList_PushBack(Struct_140992a70* a, Struct_140992640* b);  // 1409927c0
extern "C" void* DAT_143255e40;
// menufix 11-10: the invoke argument is ONE GFxValue {objectInterface, type, value} at [rsp+0x40] (was three
// split locals, so the callee read +8/+0x10 off a lone qword and the type-0x40 release folded away).
namespace {
struct GVal {
    void* obj;
    unsigned type;
    char* val;
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void Console_DisplayRef(void* a, void* b);  // 14090aeb0
extern "C" char DAT_141b58020[];
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void IMenu_dtor_6ed80(void** self);  // 14116ed80
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
namespace {
struct Guard {
    void** self;
    __forceinline Guard(void* p) : self((void**)p) {}
    ~Guard() { IMenu_dtor_6ed80(self); }
};
}
namespace {
// Struct_140909f90_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140909f90_e {
    unsigned char _pad_0[0x58];
    void* owner;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x20];
    unsigned char foreachScript[0x58];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* foreachOwner;                        // D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140909f90_e) == 0xE0, "Struct_140909f90_e layout");
}
// Opaque_140909f90_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140909f90_a2;
namespace {
struct Struct_140909f90_a3;
}
namespace {
// Struct_140909f90_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140909f90_a3 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
    Struct_140909f90_a3* unk10;         // 10
    unsigned char _pad_18[0x8];
    int unk20;  // 20
    unsigned char _pad_24[0x4];
    float unk28;                        // 28
    float unk2C;                        // 2C
};
static_assert(sizeof(Struct_140909f90_a3) == 0x30, "Struct_140909f90_a3 layout");
}
extern "C" void Console_SplitAtCommand(char* text, const char* prefix, void* outArray, unsigned flag);  // 14090c750
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* Script_ctor_42a40(void* p);  // 140342a40
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void Main_DoBeforeNewOrLoad(void);  // 14065c000
extern "C" void Script_SetText(char* self, char* s);  // 1403435e0
extern "C" bool ProcessCommand_0d680(const char* src, char* dst, unsigned size);  // 14090d680
extern "C" char DAT_143230522;
extern "C" char* DAT_143256070;
extern "C" unsigned int DAT_143256080;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct Str {  // BSString
    char* data;  // src: GUESS (medium)
    unsigned short len;  // src: GUESS (low)
    unsigned short cap;  // src: GUESS (low)
    unsigned pad;
};
struct Parts {  // BSScrapArray<BSString>
    void* heap;  // src: GUESS (low)
    Str* data;  // src: GUESS (medium)
    unsigned cap;  // src: GUESS (low)
    unsigned pad;
    unsigned size;  // src: GUESS (medium)
    unsigned pad2;
};
struct Functor {
    void* vtbl;  // src: GUESS (low)
    void* array;  // src: GUESS (low)
};
}
namespace {
// Struct_14090a2d0_cmd_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090a2d0_cmd_2 {
    unsigned char _pad_0[0x80];
    unsigned char foreachScript[0x8];  // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14090a2d0_cmd_2) == 0x88, "Struct_14090a2d0_cmd_2 layout");
}
namespace {
// Struct_14090a2d0_cmd: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14090a2d0_cmd {
    unsigned char _pad_0[0x38];
    char* scriptText;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x78];
    char* foreachStr;  // B8  src: GUESS (low)
    unsigned char _pad_C0[0x40];
};
static_assert(sizeof(Struct_14090a2d0_cmd) == 0x100, "Struct_14090a2d0_cmd layout");
}
struct Node {
    char pad[0x28];
};
extern "C" unsigned long long GridCellArray_Get(char* a, unsigned int b, unsigned int c);  // 140227120
extern "C" void ScriptLocals_dtor(void* self);  // 140341a10
extern "C" void Script_dtor_42ac0(void** self);  // 140342ac0
extern "C" Node* Script_CloneLocals(char* self);  // 1403436e0
extern "C" char Script_CompileAndRun(char* self, char* a2, unsigned a3, char* a4);  // 140343d00
extern "C" bool Script_CompilePartialScript(void* a1, void* a2, unsigned int a3, void* a4);  // 140343dd0
extern "C" long long Console_ExecuteCommandOnCellReferences(TESObjectCELL* self, const char** a2);  // 14090c3a0
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
extern "C" TES* DAT_1432303b8;
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* base = (char*)&((ScriptLocals*)p)->scriptEffectData;
            if (((_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)base)->_refCount, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct NodeGuard {
    Node* p;
    __forceinline NodeGuard(Node* ptr) : p(ptr) {}
    __forceinline ~NodeGuard() {
        if (p) {
            ScriptLocals_dtor(p);
            operator_delete_sized(p, 0x28);
        }
    }
};

}
namespace {
// Struct_14090a610_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090a610_base {
    unsigned char _pad_0[0x768];
    int memContext;  // 768  // src: LE_MAP (etMemContextS)
};
static_assert(sizeof(Struct_14090a610_base) == 0x76C, "Struct_14090a610_base layout");
}
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
// class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
namespace {
struct TagScope_14090a610 {
    int* p;  // src: GUESS (medium)
    int saved;  // src: GUESS (medium)
    TagScope_14090a610(int* q /* src: GUESS (medium) */, int v /* src: GUESS (medium) */) : p(q), saved(*q) { *q = v; }
    ~TagScope_14090a610() { *p = saved; }  // restore the previous tag value
};
}
namespace {
// Struct_14090a680_v6: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090a680_v6 {
    unsigned char _pad_0[0x18];
    unsigned int refHandle;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0xC];
    unsigned int actionCode;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090a680_v6) == 0x2C, "Struct_14090a680_v6 layout");
}
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" char DAT_1431dff88[];
extern "C" unsigned long long DAT_1431dff8c;
extern "C" unsigned int DAT_1431dff94;
extern "C" void* DAT_1431dff98;
extern "C" char DAT_14207e584[];
extern "C" char* DAT_1431e0120;
extern "C" int DAT_1431e0128;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_14174a6d0(void);
namespace {

struct TagScope_14090a680 {
    unsigned old;
    __forceinline TagScope_14090a680(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14090a680() {
        core1_tlsAllocTag = old;
    }
};

struct Entry {
    unsigned long long key;
    void* val;
    Entry* next;
};

}
namespace {
// Struct_14090aeb0_keyForm: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090aeb0_keyForm {
    unsigned char _pad_0[0x30];
    unsigned char fullName[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14090aeb0_keyForm) == 0x38, "Struct_14090aeb0_keyForm layout");
}
namespace {
// Struct_14090aeb0_actorRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090aeb0_actorRef {
    unsigned char _pad_0[0xF8];
    void* process;  // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090aeb0_actorRef) == 0x100, "Struct_14090aeb0_actorRef layout");
}
namespace {
// Struct_14090aeb0_extra: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090aeb0_extra {
    unsigned char _pad_0[0x10];
    float timeLeft;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090aeb0_extra) == 0x14, "Struct_14090aeb0_extra layout");
}
namespace {
// Struct_14090aeb0_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090aeb0_r {
    unsigned char _pad_0[0xC8];
    unsigned int actorStateFlags;  // C8  src: GUESS (low)
    unsigned char _pad_CC[0x2C];
    void* proc;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_14090aeb0_r) == 0x100, "Struct_14090aeb0_r layout");
}
namespace {
// Struct_14090aeb0_cell: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14090aeb0_cell {
    unsigned char _pad_0[0x20];
    unsigned char fullName[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14090aeb0_cell) == 0x28, "Struct_14090aeb0_cell layout");
}
// Opaque_14090aeb0_act: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14090aeb0_act;
namespace {
// Struct_14090aeb0_refSlot_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14090aeb0_refSlot::unk00; class not known)
struct Struct_14090aeb0_refSlot_unk00 {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
    unsigned char _pad_48[0x8];
    float unk50;  // 50
    unsigned char _pad_54[0x1C];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14090aeb0_refSlot_unk00) == 0x78, "Struct_14090aeb0_refSlot_unk00 layout");
}
namespace {
// Struct_14090aeb0_refSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14090aeb0_refSlot {
    Struct_14090aeb0_refSlot_unk00* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14090aeb0_refSlot) == 0x8, "Struct_14090aeb0_refSlot layout");
}
extern "C" BSExtraData* BaseExtraList_GetComponentByTypeId(char* self, int id);  // 1401571c0
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" TESObjectCELL* ExtraDataList_GetPersistentCell(void* self);  // 140164e50
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" TESForm* DoorTeleportData_GetTeleportCell(int* self);  // 1401918a0
extern "C" int TESValueForm_GetFormValue(void* f);  // 1401f3560
extern "C" unsigned int TESObjectREFR_GetActionFlag_ExtraList(char* a);  // 1402e7a10
extern "C" const char* TESObjectREFR_GetBaseFullName(char* a);  // 1402f0b30
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(char* a);  // 1402ffa40
extern "C" TESForm* TESObjectREFR_GetOwner(char* self);  // 140300440
extern "C" void* TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" void* TESObjectREFR_GetLock(char* self);  // 140301360
extern "C" unsigned* AIProcess_GetOccupiedFurniture(void* self, unsigned* outHandle);  // 140725300
extern "C" int AIProcess_GetFurnitureIndex(void* self);  // 1407253c0
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" DebugText* DebugText_Instance(char a1);  // 1411784f0
extern "C" float DebugText_GetDebugTextFontHeight();  // 1411787e0
extern "C" void DebugText_Print(void* self, const char* text, float x, float y, int a5, unsigned int a6, float a7, int a8, void* a9);  // 1411791a0
extern "C" float DAT_1417e2820;
extern "C" float DAT_14182480c;
extern "C" float DAT_141b5be14;
extern "C" const char** DAT_142077190[];
extern "C" int DAT_1420d3088;
extern "C" int DAT_143256088;
extern "C" int DAT_1433363c4;
extern "C" unsigned char DAT_14333c578;
namespace {

struct BSString_14090aeb0 {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;

    __forceinline BSString_14090aeb0() : data(nullptr), len(0), cap(0) {}
    __forceinline ~BSString_14090aeb0() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(data, false);
        }
    }
    __forceinline const char* c_str() const {
        return data ? data : str_Empty_19;
    }
};

struct RefPtr_14090aeb0 {
    char* p;
    __forceinline RefPtr_14090aeb0() : p(nullptr) {}
    __forceinline ~RefPtr_14090aeb0() {
        char* b = p;
        if (b) {
            char* rcObj = b + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct ReadLockGuard {
    unsigned* lock;
    __forceinline ReadLockGuard(unsigned* l) : lock(l) {
        BSReadWriteLock_LockForRead(l);
    }
    __forceinline ~ReadLockGuard() {
        if (lock) {
            BSReadWriteLock_UnlockForRead(lock);
        }
    }
};

__forceinline const char* GetFormName(void* form) {
    return ((const char* (*)(void*))(*(const TESForm_vtbl**)form)->GetFormEditorID)(form);  // class: GUESS (confidence: medium) (read, not recorded)
}

}
extern "C" char* DAT_14219e5c0;
extern "C" bool sub_14057b990();
extern "C" bool UI_GetMenuOpen_69530(void* self, void* p2);  // 141169530
// 141169530
namespace {
struct TagRestore {
    int* p;
    int old;
    ~TagRestore() { *p = old; }
};
}

// sub_1409091d0  name: Console::Console  // src: LE_MAP (??0Console@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Console ctor (sub_1409091d0): base init, vtable, members, TLS-tagged registration, flags.
Console* Console::Construct() {
    SKD_FN(1409091d0);
    Console* self /* src: GUESS (high) */ = (Console*)this;
    Struct_1409091d0_sub30* sub30 = (Struct_1409091d0_sub30*)&self->pickRefHandles;  // src: GUESS (low) embedded subobject at +0x30
    IMenu_ctor((char*)self);
    (*(char**)self) = Console_vftable;
    BSTArrayHeapAllocator_ctor((char*)sub30);
    BSTArrayBase_ctor((char*)&sub30->pickRefCount);
    (*(unsigned short*)&self->minimized) = 0x100;
    ((char*)self)[0x4E] = 0;
    TagScope tag;  // src: GUESS (medium) TLS-tagged scope for registration
    BSScaleformManager_pInstance->LoadMovie((IMenu*)self, (void**)&self->uiMovie, str_Console, 0, 0.0f);
    ((char*)self)[0x18] = 0xC;
    this->menuFlags = 0x807;
    this->inputContext = 2;
    this->selectedPickIndex = 0;
    if (((char*)self)[0x4D]) {
        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, str_UseOfSomeCommandsWillDisableAchievements);
        ((char*)self)[0x4D] = 0;
    }
    Console_bCreated = 1;
    return (Console*)self;
}

// sub_1409092d0  name: Console::ProcessMessage  // src: COMMONLIB (vtable slot 0x4: UI_MESSAGE_RESULTS ProcessMessage(UIMessage& a_message) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409092d0 (SkyrimSE.exe 1.7.104.0) -- Console::ProcessMessage (reconstructed from the retail asm)
unsigned int Console::ProcessMessage_1409092d0(UIMessage* message /* src: GUESS (high) */) {
    SKD_FN(1409092d0);
    // Minimized state byte at +0x4C; non-zero means the console is minimized.
    unsigned char isMinimized = this->minimized;  // src: GUESS (medium)
    unsigned int result = isMinimized ? 2 : 0;  // src: GUESS (medium)
    GFxMovieRoot* movie = (GFxMovieRoot*)this->uiMovie;  // src: GUESS (medium)
    if (!movie || !message)
        return result;

    switch (message->type) {
    case 0: {
        Struct_1409092d0_v35* messageData = (Struct_1409092d0_v35*)*(char**)&message->data;
        if (!messageData)
            return result;
        int actionCode = messageData->actionCode;
        if (actionCode == 0) {
            this->ProcessConsoleLog();
            return 0;
        }
        int nextAction = actionCode - 1;
        if (nextAction == 0) {
            int h = messageData->refHandle;
            if (!h)
                return 0;
            int handleCopy = h;
            this->SetSelectedRef_Impl(&handleCopy);
            return 0;
        }
        int followingAction = nextAction - 1;
        if (followingAction == 0) {
            NiBinaryStream* scriptStream = (NiBinaryStream*)messageData->scriptStream;
            if (!scriptStream)
                return 0;
            ConsoleLogPrinter printer;
            unsigned int pickedRef = Console_hPickRef;
            Script_ExecConsoleBatch(scriptStream, g_Console_ptr, &pickedRef, &printer.vtbl);
            return 0;
        }
        if (followingAction != 1)
            return 0;
        ((void (*)(void*, const char*, void*, void*, unsigned int))(*(const GFxMovieRoot_vtbl**)movie)->vf17)(  // class: GUESS (confidence: medium) (read, not recorded)
            movie, "Console.ClearHistory", nullptr, nullptr, 0);
        return 0;
    }

    case 1: {
        GFxMovieView_Invoke((char*)movie, "Console.SetSize", "%d", iConsoleSizeScreenPercent_Menu);
        GFxMovieView_Invoke((char*)this->uiMovie, "Console.SetTextColor", "%d", rConsoleTextColor_Menu >> 8);
        GFxMovieView_Invoke((char*)this->uiMovie, "Console.SetTextSize", "%d", iConsoleTextSize_Menu);
        GFxMovieView_Invoke((char*)this->uiMovie, "Console.SetHistoryTextColor", "%d", rConsoleHistoryTextColor_Menu >> 8);
        GFxMovieView_Invoke((char*)this->uiMovie, "Console.SetHistoryCharBufferSize", "%d", iConsoleHistoryCharBufferSize_Menu);
        if (this->minimized != 0) {
            GFxMovieRoot* m = (GFxMovieRoot*)this->uiMovie;  // src: GUESS (medium)
            ((void (*)(void*, const char*, void*, void*, unsigned int))(*(const GFxMovieRoot_vtbl**)m)->vf17)(  // class: GUESS (confidence: medium) (read, not recorded)
                m, "Console.Minimize", nullptr, nullptr, 0);
            this->ProcessConsoleLog();
            return 0;
        } else {
            g_Console_ProcessMessage_flag = true;
            GFxMovieRoot* m = (GFxMovieRoot*)this->uiMovie;  // src: GUESS (medium)
            ((void (*)(void*, const char*, void*, void*, unsigned int))(*(const GFxMovieRoot_vtbl**)m)->vf17)(  // class: GUESS (confidence: medium) (read, not recorded)
                m, "Console.Show", nullptr, nullptr, 0);
            ControlMap_SetTextEntryMode(ControlMap_pInstance, true);
            PlayerCharacter* playerObject = g_pPlayer;
            *(uint64_t*)&playerObject->totalPlayingTime += (uint64_t)GetTickCount() - playerObject->lastPlayingTimeUpdate;
            playerObject->lastPlayingTimeUpdate = (uint64_t)GetTickCount();
            this->ProcessConsoleLog();
            return 0;
        }
    }

    case 3: {
        GFxValue val;
        if (!isMinimized && ((bool (*)(void*, const char*, GFxValue*, const char*))(*(const GFxMovieRoot_vtbl**)movie)->vf16)(  // class: GUESS (confidence: medium) (read, not recorded)
                                movie, "Console.QShown", &val, str_141b58020) &&
            *(unsigned char*)&val.mValue != 0) {
            GFxMovieRoot* m = (GFxMovieRoot*)this->uiMovie;  // src: GUESS (medium)
            ((void (*)(void*, const char*, void*, void*, unsigned int))(*(const GFxMovieRoot_vtbl**)m)->vf17)(  // class: GUESS (confidence: medium) (read, not recorded)
                m, "Console.Hide", nullptr, nullptr, 0);
            result = 1;
        } else {
            GFxMovieRoot* m = (GFxMovieRoot*)this->uiMovie;  // src: GUESS (medium)
            if (((bool (*)(void*, const char*, GFxValue*, const char*))(*(const GFxMovieRoot_vtbl**)m)->vf16)(  // class: GUESS (confidence: medium) (read, not recorded)
                    m, "Console.QHiding", &val, str_141b58020) &&
                *(unsigned char*)&val.mValue != 0) {
                result = 1;
            } else {
                ControlMap_SetTextEntryMode(ControlMap_pInstance, false);
                g_Console_ProcessMessage_flag = false;
                PlayerCharacter* player = g_pPlayer;
                player->lastPlayingTimeUpdate = (uint64_t)GetTickCount();
            }
        }
        return result;
    }

    case 6: {
        BSUIScaleformData* scaleformData = (BSUIScaleformData*)message->data;  // src: COMMONLIB (kScaleformEvent message data)
        if (!scaleformData || isMinimized)
            return result;
        unsigned int* eventWords = (unsigned int*)scaleformData->scaleformEvent;  // src: COMMONLIB (BSUIScaleformData::scaleformEvent)
        unsigned int eventType = eventWords[0];
        if (eventType == 0xD) {
            if (*(unsigned char*)&this->ctrlKeyHeld != 0) {
                unsigned int keyCode = eventWords[1];
                if (keyCode == 0x76) {
                    *(unsigned char*)&this->ctrlKeyHeld = 0;
                    if (OpenClipboard(*(HWND*)&appMain->wnd) && (IsClipboardFormatAvailable(1u) || IsClipboardFormatAvailable(7u))) {
                        HANDLE hData = GetClipboardData(1u);
                        const char* pData = (const char*)GlobalLock(hData);
                        if (pData) {
                            u64 len = strlen(pData);
                            for (u64 i = 0; i < len; ++i) {
                                CharEvent ev;
                                ev.type = 0xD;
                                ev.wcharCode = pData[i];
                                ev.modifiers = *((unsigned char*)((Struct_1409092d0_v11*)eventWords)->modifiers);
                                GFxMovieRoot* m = (GFxMovieRoot*)this->uiMovie;  // src: GUESS (medium)
                                ((void (*)(void*, CharEvent*))(*(const GFxMovieRoot_vtbl**)m)->vf2D)(m, &ev);  // class: GUESS (confidence: medium) (read, not recorded)
                            }
                        }
                        GlobalUnlock(hData);
                        CloseClipboard();
                    }
                } else if (keyCode == 0x63) {
                    *(unsigned char*)&this->ctrlKeyHeld = 0;
                    RefPtr ref;
                    BSPointerHandleManagerInterface_GetSmartPointer(&Console_hPickRef, &ref.p);
                    TESObjectREFR* refObject = (TESObjectREFR*)ref.p;
                    if (refObject) {
                        BSString str;
                        unsigned int formId = refObject->formID;
                        const char* name = (*(TESObjectREFR_vtbl**)refObject)->GetFormEditorID(refObject);
                        FormatString_27190(&str, "'%s' (%08x)", name, formId);
                        BOOL opened = OpenClipboard(*(HWND*)&appMain->wnd);
                        char* textData = str.m_data;
                        if (opened) {
                            EmptyClipboard();
                            unsigned short textLength = str.m_dataLen;
                            unsigned int len1 = (textLength == 0xFFFF) ? (unsigned int)strlen(textData) : (unsigned int)textLength;
                            HGLOBAL hMem = GlobalAlloc(0x2000u, len1 + 1);
                            Opaque_1409092d0_pLock* pLock = (Opaque_1409092d0_pLock*)GlobalLock(hMem);
                            unsigned int len2 = (textLength == 0xFFFF) ? (unsigned int)strlen(textData) : (unsigned int)textLength;
                            const char* src = textData ? textData : str_141b58020;
                            strncpy_s((char*)pLock, (size_t)len2 + 1, src, len2);
                            GlobalUnlock(hMem);
                            SetClipboardData(1u, hMem);
                            CloseClipboard();
                            ((ConsoleLog*)g_pConsoleLog)->PrintLine("Copied TESObjectRef: %s", (char*)pLock);
                        }
                    } else {
                        ConsoleLog_PrintLine((ConsoleLog*)g_pConsoleLog, "No Valid TESObjectRef Selected!");
                    }
                }
            } else if (eventWords[1] != 0x60) {
                *(unsigned char*)&this->ctrlKeyHeld = 0;
                ((void (*)(void*, unsigned int*))(*(const GFxMovieRoot_vtbl**)movie)->vf2D)(movie, eventWords);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            return result;
        }
        if (eventType == 5) {
            unsigned int arrowKey = eventWords[1];
            if (arrowKey == 0x26) {
                ((void (*)(void*, const char*, void*, void*, unsigned int))(*(const GFxMovieRoot_vtbl**)movie)->vf17)(  // class: GUESS (confidence: medium) (read, not recorded)
                    movie, "Console.PreviousCommand", nullptr, nullptr, 0);
                return result;
            }
            if (arrowKey == 0x28) {
                ((void (*)(void*, const char*, void*, void*, unsigned int))(*(const GFxMovieRoot_vtbl**)movie)->vf17)(  // class: GUESS (confidence: medium) (read, not recorded)
                    movie, "Console.NextCommand", nullptr, nullptr, 0);
                return result;
            }
            if (arrowKey == 0x11) {
                *(unsigned char*)&this->ctrlKeyHeld = 1;
                return result;
            }
            ((void (*)(void*, unsigned int*))(*(const GFxMovieRoot_vtbl**)movie)->vf2D)(movie, eventWords);  // class: GUESS (confidence: medium) (read, not recorded)
            return result;
        }
        if (eventType == 6) {
            if (eventWords[1] == 0x11) {
                *(unsigned char*)&this->ctrlKeyHeld = 0;
                return result;
            }
            ((void (*)(void*, unsigned int*))(*(const GFxMovieRoot_vtbl**)movie)->vf2D)(movie, eventWords);  // class: GUESS (confidence: medium) (read, not recorded)
            return result;
        }
        if (eventType == 2) {
            this->CalculateConsolePickRefs();
            int idx = this->selectedPickIndex;
            int defHandle = BSUntypedPointerHandle_16_10_hNull;
            int curHandle;
            if (idx < 0 || (unsigned int)idx >= (unsigned int)this->pickRefCount)
                curHandle = defHandle;
            else
                curHandle = ((int*)this->pickRefHandles)[idx];
            if ((unsigned int)curHandle != Console_hPickRef && idx >= 0 && (unsigned int)idx < (unsigned int)this->pickRefCount)
                defHandle = ((int*)this->pickRefHandles)[idx];
            int selectedHandle = defHandle;
            this->SetSelectedRef_Impl(&selectedHandle);
            return result;
        }
        if (eventType - 8 <= 1u || eventType == 3)
            return result;
        ((void (*)(void*, unsigned int*))(*(const GFxMovieRoot_vtbl**)movie)->vf2D)(movie, eventWords);  // class: GUESS (confidence: medium) (read, not recorded)
        return result;
    }

    case 7: {
        Struct_1409092d0_v40* messageBody = (Struct_1409092d0_v40*)*(char**)&message->data;  // kept char*: types/BSUIMessageData.h clashes with this file's local BSString
        if (!messageBody || isMinimized)
            return 2;
        Opaque_1409092d0_v41* messageString = (Opaque_1409092d0_v41*)messageBody->messageString;  // BSUIMessageData::fixedStr
        UserEvents* idHolder = g_pUserEvents;
        int* pHandle;
        int v59_h;
        int v60_h;
        if (messageString == (void*)idHolder->pickNext.data) {
            int nextIdx = (int)this->selectedPickIndex + 1;
            unsigned int count = this->pickRefCount;
            if ((unsigned int)nextIdx >= count)
                nextIdx = -1;
            this->selectedPickIndex = nextIdx;
            if (nextIdx < 0 || (unsigned int)nextIdx >= count)
                v59_h = BSUntypedPointerHandle_16_10_hNull;
            else
                v59_h = ((int*)this->pickRefHandles)[nextIdx];
            pHandle = &v59_h;
        } else {
            if (messageString != (void*)idHolder->pickPrevious.data)
                return 2;
            int curIdx = this->selectedPickIndex;
            if (curIdx <= -1)
                curIdx = this->pickRefCount;
            int prevIdx = curIdx - 1;
            this->selectedPickIndex = prevIdx;
            if (prevIdx < 0 || (unsigned int)prevIdx >= (unsigned int)this->pickRefCount)
                v60_h = BSUntypedPointerHandle_16_10_hNull;
            else
                v60_h = ((int*)this->pickRefHandles)[prevIdx];
            pHandle = &v60_h;
        }
        this->SetSelectedRef_Impl(pHandle);
        return 2;
    }

    case 8:
        return 2;

    default:
        return result;
    }
}

// sub_140909ad0  name: Console::Accept  // src: COMMONLIB (vtable slot 0x1: void Accept(CallbackProcessor* a_processor) override)
long long Console::Accept_140909ad0(FxDelegateHandler__CallbackProcessor* processor /* src: GUESS (medium) */) {
    SKD_FN(140909ad0);
    void* firstCmd;  // src: GUESS (medium)
    Opaque_140909ad0_secondCmd* secondCmd;  // src: GUESS (medium)
    long long ret;  // src: GUESS (medium)
    try {
        // Build the first GString from the literal, then hand it to the processor.
        GString_ctor_fc860(&firstCmd, str_ExecuteCommand);
        processor->Process(&firstCmd, (void*)Console_ExecuteCommand_09e00);
        // Release the first string's heap buffer if this was the last reference.
        if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)firstCmd & ~(uintptr_t)3) + 8), -1) == 1)
            ((void (*)(void*, void*))(*(GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free)(GMemory_pGlobalHeap, (void*)((uintptr_t)firstCmd & ~(uintptr_t)3));
        // Second string, dispatched through the same processor slot.
        GString_ctor_fc860((void**)&secondCmd, str_HideComplete);
        ret = ((long long (*)(void*, void*, void*))(*(const FxDelegateHandler__CallbackProcessor_vtbl**)processor)->Process)(processor, &secondCmd, (void*)Console_HideComplete);
        if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)secondCmd & ~(uintptr_t)3) + 8), -1) == 1)
            return ((long long (*)(void*, void*))(*(GMemoryHeap_vtbl**)GMemory_pGlobalHeap)->Free)(GMemory_pGlobalHeap, (void*)((uintptr_t)secondCmd & ~(uintptr_t)3));
    } catch (...) {
        throw;
    }
    return ret;  // src: GUESS (low)
}

// sub_140909e00  name: Console::ExecuteCommand  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140909e00: builds a 0x80-byte object and a 0x18-byte wrapper, invokes the
// wrapper's init, then releases the refcounted handle and the temp object.
long long Console::ExecuteCommand() {
    SKD_FN(140909e00);
    Opaque_140909da0_cachedObj* defaultArg = (Opaque_140909da0_cachedObj*)g_Console_ptr;  // src: GUESS (medium) passed as wrapper arg c
    Struct_140992640* initResult = 0;  // src: GUESS (medium) wrapper init return value
    Script* handleRef = 0;  // src: GUESS (medium) out param of sub_14017ebe0
    BSPointerHandleManagerInterface_GetSmartPointer(&(Console_hPickRef), (char**)&handleRef);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Script* tempObj = (Script*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);  // src: GUESS (medium) 0x80-byte object
    Script* refHandle = tempObj;  // src: GUESS (low) slot for the handle pair
    char* initObj;  // src: GUESS (low) object initialised from tempObj
    if (tempObj)
        initObj = (char*)tempObj->Construct();
    else
        initObj = 0;
    Script* obj = (Script*)initObj;  // src: GUESS (medium) the object that gets the command
    TESForm_SetTemporary((char*)obj);
    FxDelegate* dataBlock = this->fxDelegate;  // src: GUESS (low) request sub-block
    char* commandText;  // src: GUESS (medium) command string pointer
    if ((unsigned char)(((Struct_140909e00_dataBlock*)dataBlock)->typeFlags >> 6) & 1)
        commandText = **(char***)&dataBlock->stateType;
    else
        commandText = *(char**)&dataBlock->stateType;
    obj->SetText(commandText);
    *(void**)&obj->parentQuest = g_Console_ptr_2;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Opaque_140909e00_wrapper* wrapper = (Opaque_140909e00_wrapper*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium) 0x18-byte wrapper
    Script* handle = handleRef;  // src: GUESS (medium) refcounted handle
    if (wrapper) {
        refHandle = handleRef;
        if (handleRef) {
            _InterlockedIncrement((volatile long*)&handleRef->header.dataSize);
            handle = handleRef;
        }
        refHandle = handle;
        initResult = (Struct_140992640*)sub_140992640(wrapper, (char**)&obj, (char**)&refHandle, defaultArg, 0xFFFFFFFFFFFFFFFEULL);
    }
    Struct_140992a70* manager = (Struct_140992a70*)GetConsoleCommandQueue();  // src: GUESS (low) singleton returned here
    long long retval = BSCircularList_PushBack(manager, initResult);  // src: GUESS (low) return of the final call
    if (obj)
        retval = (long long)((PolymorphicObject*)obj)->DeletingDtor(1);
    if (handle) {
        // handle+0x28 is the strong refcount; when the low 10 bits reach zero, release via vtable at handle+0x20.
        long refCount = _InterlockedExchangeAdd((volatile long*)&handle->header.dataSize, -1) - 1;  // src: GUESS (medium) refcount after release
        retval = (unsigned)refCount;
        if (((unsigned)refCount & 0x3FF) == 0)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)&handle->header)->DeleteThis)(&handle->header);
    }
    return retval;  // src: GUESS (low)
}

// sub_14090b9d0  name: Console::SetSelectedRef_Impl  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
long long Console::SetSelectedRef_Impl(int* selectedHandleIn /* src: GUESS (low) */) {
    SKD_FN(14090b9d0);
    char* consoleBase = (char*)this;
    Console* self = (Console*)consoleBase;
    try {
        char*& selected = consoleBase;  // src: GUESS (medium) (aliases consoleBase, reused as selection out-slot)
        Struct_14090b9d0_selectedObj* selectedObj;  // src: GUESS (medium) (ref object returned by sub_14017ebe0)
        int baseId;  // src: GUESS (medium) (base form id, 0 if no base)
        int refId;  // src: GUESS (medium) (ref form id)
        const char* flagSuffix;  // src: GUESS (medium) (empty or "[D]" when flag 0x20 set)
        const char* editorName;  // src: GUESS (medium) (name from vtbl +0x190)
        long long ret;  // src: GUESS (medium) (return value)
        GVal invokeArg;  // src: GUESS (high) (GFxValue passed to SetCurrentSelection)
        char info[272];  // src: GUESS (high) (formatted info buffer, 0x104 cap)

        Console_hPickRef = *selectedHandleIn;
        selected = 0;
        BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)selectedHandleIn, &selected);
        selectedObj = (Struct_14090b9d0_selectedObj*)selected;
        if (selected) {
            Struct_14090b9d0_baseForm* baseForm = ((Struct_14090b9d0_selected*)selected)->baseForm;  // src: GUESS (low)
            if (baseForm)
                baseId = baseForm->baseId;
            else
                baseId = 0;
            refId = ((Struct_14090b9d0_selected*)selected)->formID;
            flagSuffix = str_Empty_19;
            if ((((Struct_14090b9d0_selected*)selected)->formFlags & 0x20) != 0)
                flagSuffix = "[D]";
            editorName = (*(char* (**)(char*))(*(char**)selected + 0x190))(selected);
            crt_sprintf_s_18990(info, 0x104, "'%s' RefID: (%08x)%s | BaseID: (%08x) ", editorName, refId, flagSuffix, baseId);
        } else {
            info[0] = 0;
        }
        invokeArg.obj = 0;
        invokeArg.type = 4;
        invokeArg.val = info;
        {
            char* gfxMovie = (char*)self->uiMovie;  // src: GUESS (medium) (movie that owns the Console)
            (*(void (**)(char*, const char*, long long, GVal*, int))(*(char**)gfxMovie + 0xB8))(
                gfxMovie, "Console.SetCurrentSelection", 0, &invokeArg, 1);
        }
        Console_DisplayRef(self, &selected);
        ret = invokeArg.type >> 6;
        if ((invokeArg.type & 0x40) != 0) {
            // type 0x40 = object-backed GFxValue, release it
            ret = 0;
            GFxValue_ObjectInterface_ObjectRelease(invokeArg.obj, (char*)&invokeArg, (int*)invokeArg.val);
            invokeArg.obj = 0;
        }
        if (selectedObj) {
            // drop the reference taken by sub_14017ebe0; free when the count hits zero
            long newRefCount = _InterlockedExchangeAdd((volatile long*)&selectedObj->refCount, -1) - 1;  // src: GUESS (medium) (refcount after decrement)
            ret = (unsigned int)newRefCount;
            if ((ret & 0x3FF) == 0)
                return ((long long (*)(char*))(*(const NiRefObject_vtbl**)((char*)&selectedObj->handleRefObject))->DeleteThis)((char*)&selectedObj->handleRefObject);
        }
        return ret;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14090cf00  name: Console::~Console  // src: COMMONLIB (vtable slot 0x0: ~Console() override)
// sub_14090cf00: init/teardown of object at +0x30/+0x40, then optional vtable[0x60] dispatch or sub_141177a80(self,0x50).
void* Console::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14090cf00);
    Console* obj /* src: GUESS (high) */ = this;  // src: GUESS (confidence: low) (read off the code: obj -> Console)
    Console* self = obj;  // src: GUESS (high)
    char* slot;  // src: GUESS (medium)
    {
        Guard g(obj);  // src: GUESS (low)
        if (self->pickRefHandles) {
            BSTArrayHeapAllocator_Deallocate(&self->pickRefHandles);
            slot = (char*)&self->pickRefCount;
            self->pickRefCount = 0;
        } else {
            slot = (char*)&self->pickRefCount;
        }
        BSTArrayBase_dtor_e0ca0(slot);
        BSTArrayHeapAllocator_dtor(&self->pickRefHandles);
    }
    if (flags & 1) {
        if (!(flags & 4)) {
            // Global singleton dispatches its vtable slot 0x60 with obj as argument.
            void* singleton = GMemory_pGlobalHeap;  // src: GUESS (medium)
            ((GMemoryHeap*)singleton)->vtbl->Free((GMemoryHeap*)singleton, obj);
            return obj;  // src: GUESS (low)
        }
        crt_global_delete(obj, 0x50);
    }
    return obj;  // src: GUESS (low)
}

// sub_140909f90  name: Console::ExecuteCommand  // src: FO4_PDB (?ExecuteCommand@Console@@SAXPEBD@Z, matched within its source file (tools: small pool), confidence: medium: score 14.0, gap 7.0)
// Runs under alloc tag 0x46. When the flag DAT_143230522 is clear calls sub_14065c000 first. Prints the line
// (sub_14090f1b0(console log, line)), normalises it into a 0x400 buffer (sub_14090d680) and splits it
// (sub_14090c750(buf, "ForEachRef[", &parts, 0)) into a scrap array of BSString. Every part gets a new queue
// entry (two Script objects at +0 / +0x80, constructed and initialised, owner field +0x58 = DAT_143255e40).
// For a part other than the first, or the first when the buffer starts with "ForEachRef[", text up to ']' goes
// to the second script behind the fixed prelude and the rest to the first; otherwise the whole part is the
// first script's text. A failed append (index -1) is used unchecked, as retail does.
// Retail reads rcx; r8 / r9 are never set and reach the variadic print as they came in (clobbered by
// sub_14065c000 when that runs), so the caller-declared four-parameter shape is kept and a3 / a4 forwarded.
// static
void Console::ExecuteCommand_140909f90(const char* line /* src: GUESS (high) */, void* a2__p, void* a3__p, unsigned long long a4) {
    SKD_FN(140909f90);
    Opaque_140909f90_a2* a2 = (Opaque_140909f90_a2*)a2__p;
    Struct_140909f90_a3* a3 = (Struct_140909f90_a3*)a3__p;
    unsigned* tag = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned saved = *tag;  // src: GUESS (medium)
    *tag = 0x46;
    if (!g_MainInitializeAfterDataLoad_flag)
        Main_DoBeforeNewOrLoad();
    ((void (*)(void* a, void* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, (void*)line, (void*)a3, a4);
    char buf[0x400];  // src: GUESS (high)
    if (ProcessCommand_0d680(line, buf, 0x400)) {
        Parts parts;  // src: GUESS (medium)
        parts.heap = 0;
        parts.data = 0;
        parts.cap = 0;
        BSTArrayBase_ctor((char*)&parts.size);
        Console_SplitAtCommand(buf, "ForEachRef[", &parts, 0);
        unsigned size = parts.size;  // src: GUESS (medium)
        Str* it = parts.data;  // src: GUESS (medium)
        if (size) {
            Str* end = it + size;  // src: GUESS (medium)
            for (; it != end; ++it) {
                Functor f;  // src: GUESS (medium)
                f.vtbl = vtbl_1417e16e8;
                f.array = &g_Console_ExecuteCommand_09f90_BSTArrayHeapAllocator;
                unsigned idx = BSTArrayBase_AddUninitialized(&BSTArray_ConsoleCommand_BSTArrayHeapAllocator_Console_QueuedCommandArray, &f, *(unsigned*)((char*)&g_Console_ExecuteCommand_09f90_BSTArrayHeapAllocator + 8), 0x100);  // src: GUESS (medium)
                f.vtbl = vtbl_1417e1408;
                if (idx != 0xffffffff) {
                    Struct_140909f90_e* e = (Struct_140909f90_e*)(g_Console_ExecuteCommand_09f90_BSTArrayHeapAllocator + ((unsigned long long)idx << 8));  // src: GUESS (medium)
                    Script_ctor_42a40(e);
                    Script_ctor_42a40(&e->foreachScript);
                    TESForm_SetTemporary((char*)e);
                    TESForm_SetTemporary((char*)&e->foreachScript);
                    e->owner = g_Console_ptr_2;
                    e->foreachOwner = g_Console_ptr_2;
                }
                char* s = it->data ? it->data : str_Empty_19;  // src: GUESS (medium)
                char* first = parts.data->data ? parts.data->data : str_Empty_19;  // src: GUESS (medium)
                char* close;  // src: GUESS (medium)
                if ((s != first || _strnicmp(buf, "ForEachRef[", 0xb) == 0) && (close = strchr(s, ']')) != 0) {
                    char tmp[0x400];  // src: GUESS (medium)
                    memset(tmp, 0, 0x400);
                    strcpy_s(tmp, 0x400,
                             s == close ? str_Empty_19
                                        : "float fresult\nref refr\nset refr to GetSelectedRef\nset fresult to ");
                    strncat_s(tmp, 0x400, s, (unsigned)(close - s));
                    Script_SetText(g_Console_ExecuteCommand_09f90_BSTArrayHeapAllocator + 0x80 + ((unsigned long long)idx << 8), tmp);
                    s = close + 1;
                }
                Script_SetText(g_Console_ExecuteCommand_09f90_BSTArrayHeapAllocator + ((unsigned long long)idx << 8), s);
            }
            size = parts.size;
            it = parts.data;
        }
        if (it) {
            if (size) {
                unsigned long long n = size;  // src: GUESS (medium)
                do {
                    FreeBlockAndNull((void**)it);
                    ++it;
                } while (--n);
            }
            BSScrapArrayAllocator_Deallocate(&parts);
            parts.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&parts.size);
    }
    *tag = saved;
}

// sub_14090a2d0  name: Console::ExecuteQueuedCommand  // src: FO4_PDB (?ExecuteQueuedCommand@Console@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 11.1)
// Executes queued console/script commands (including ForEach loops) across loaded cells and cleans up the command queue.
// static
void Console::ExecuteQueuedCommand() {
    SKD_FN(14090a2d0);
    if (!(*(char**)&g_Console_ptr))
        return;

    unsigned int queueCount = BSTArray_ConsoleCommand_BSTArrayHeapAllocator_Console_QueuedCommandArray;  // src: GUESS (medium)
    if (!queueCount)
        return;

    if (!g_MainInitializeAfterDataLoad_flag) {
        ((void (*)())Main_DoBeforeNewOrLoad)();
        queueCount = BSTArray_ConsoleCommand_BSTArrayHeapAllocator_Console_QueuedCommandArray;
    }

    char* queueBase = g_Console_ExecuteCommand_09f90_BSTArrayHeapAllocator;  // src: GUESS (medium)
    if (queueCount) {
        char* queueEnd = (char*)&((Struct_CompileState_unk70_el*)queueBase)[(uintptr_t)queueCount];  // src: GUESS (medium)
        // Each queued command is a 0x100-byte slot.
        for (Struct_14090a2d0_cmd* cmd = (Struct_14090a2d0_cmd*)queueBase; (char*)cmd != queueEnd; ++cmd) {  // src: GUESS (medium)
            const char* foreachStr = cmd->foreachStr;  // src: GUESS (medium)
            if (!foreachStr) {
                RefGuard ref;
                BSPointerHandleManagerInterface_GetSmartPointer(&Console_hPickRef, &ref.p);
                Script_CompileAndRun((char*)cmd, (*(char**)&g_Console_ptr), 1u, ref.p);
            } else {
                char cmdText[0x400];  // src: GUESS (medium)
                strcpy_s(cmdText, 0x400, cmd->scriptText);
                unsigned int idx = 0;  // src: GUESS (high)
                // Console input uses ';' as the statement separator, so newlines are folded.
                if (strlen(cmdText) != 0) {
                    do {
                        char c = cmdText[idx];  // src: GUESS (high)
                        if (c == '\n')
                            c = ';';
                        cmdText[idx] = c;
                        ++idx;
                    } while (idx < strlen(cmdText));
                }

                const char* s = cmd->foreachStr;  // src: GUESS (medium)
                if (s && (unsigned int)strlen(s) != 0 && !Script_CompilePartialScript(((Struct_14090a2d0_cmd_2*)cmd)->foreachScript, (*(char**)&g_Console_ptr), 0, nullptr)) {
                    ((float (*)(void* a, const char* b, ...))ConsoleLog_PrintLine)(g_pConsoleLog, "Invalid ForEach command");
                } else {
                    NodeGuard node(Script_CloneLocals((char*)((Struct_14090a2d0_cmd_2*)cmd)->foreachScript));
                    const char* cmdCtx[3];  // src: GUESS (medium)
                    cmdCtx[0] = (char*)cmd;
                    cmdCtx[1] = (const char*)&node.p;
                    cmdCtx[2] = cmdText;

                    TES* tes = g_tes;
                    TESObjectCELL* interior = (TESObjectCELL*)(*(long long*)&tes->interiorCell);  // src: GUESS (medium)
                    if (interior) {
                        Console_ExecuteCommandOnCellReferences(interior, cmdCtx);
                    } else {
                        GridCellArray* grid = tes->gridCells;  // src: GUESS (medium)
                        int status = 1;  // src: GUESS (medium)
                        unsigned int x = 0;  // src: GUESS (medium)
                        unsigned int dim = grid->length;  // src: GUESS (medium)
                        if (dim) {
                            do {
                                unsigned int y = 0;  // src: GUESS (medium)
                                for (unsigned int n = dim; y < n; dim = n) {
                                    if (status != 1)
                                        break;
                                    TESObjectCELL* entry = (TESObjectCELL*)(*(long long*)GridCellArray_Get((char*)grid, x, y));  // src: GUESS (medium)
                                    if (entry && entry->cellState == 7)
                                        status = Console_ExecuteCommandOnCellReferences(entry, cmdCtx);
                                    ++y;
                                    n = grid->length;
                                }
                                ++x;
                            } while (x < dim);
                        }
                        if (status == 1) {
                            TESWorldSpace* world = (TESWorldSpace*)(*(char**)&tes->worldSpace);  // src: GUESS (medium)
                            if (world) {
                                TESObjectCELL* skyCell = world->GetSkyCell();  // src: GUESS (medium)
                                if (skyCell && skyCell->cellState == 7) {
                                    Console_ExecuteCommandOnCellReferences(skyCell, cmdCtx);
                                }
                            }
                        }
                    }
                }
            }
        }
        queueCount = BSTArray_ConsoleCommand_BSTArrayHeapAllocator_Console_QueuedCommandArray;
        queueBase = g_Console_ExecuteCommand_09f90_BSTArrayHeapAllocator;
    }

    if (queueBase) {
        if (queueCount) {
            u64 rem = queueCount;  // src: GUESS (medium)
            char* p = queueBase;  // src: GUESS (medium)
            do {
                Script_dtor_42ac0((void**)(p + 0x80));
                Script_dtor_42ac0((void**)p);
                p += 0x100;
                --rem;
            } while (rem);
        }
        BSTArray_ConsoleCommand_BSTArrayHeapAllocator_Console_QueuedCommandArray = 0;
    }
}

// sub_14090a610  name: Console::HideComplete  // src: EXE (FxDelegate callback "HideComplete" registered by sub_140909ad0, vtable slot of that class)
// Sets TLS tag +0x768 to 0x46 around a call to sub_1401b47f0(DAT_1421a05c0, DAT_1421a05c8+0x90, 3, 0), restoring the old tag afterwards.
// static
void Console::HideComplete() {
    SKD_FN(14090a610);
    unsigned int idx = (*(unsigned int*)&g_tls_index);  // src: GUESS (medium) thread slot index
    Struct_14090a610_base* base = (Struct_14090a610_base*)((char**)__readgsqword(0x58))[idx];  // src: GUESS (medium) per-thread data block
    TagScope_14090a610 tag((int*)&base->memContext, 0x46);  // tag held only for the duration of the call
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->console, 3, 0);
}

// sub_14090a680  name: Console::SetTargetREFR  // src: FO4_PDB (order: between 140909e00 and 14090a930; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 327, here 388)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14090a680: creates a message/event object from the factory table and dispatches it via sub_1401b47f0
// static
void Console::SetTargetREFR(unsigned int* refHandle /* src: GUESS (medium) */) {
    SKD_FN(14090a680);
    TagScope_14090a680 scope(0x46);

    InterfaceStrings* interfaceStrings = g_pInterfaceStrings;  // src: GUESS (confidence: high)
    Struct_14090a680_v6* consoleMessage = nullptr;

    if (MenuManager_FindOrCreateMenuRecord_guard > boot_tls2a08) {
        crt_Init_thread_header(&MenuManager_FindOrCreateMenuRecord_guard);
        if (MenuManager_FindOrCreateMenuRecord_guard == -1) {
            memset(MenuManager_FindOrCreateMenuRecord_static_data_2, 0, 0x1A0);
            MenuManager_FindOrCreateMenuRecord_static_qword = 0;
            MenuManager_FindOrCreateMenuRecord_static_int = 0;
            MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry = MenuManager_FindOrCreateMenuRecord_static_data;
            MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2 = nullptr;
            crt_atexit(dtor_14174a6d0);
            crt_Init_thread_footer(&MenuManager_FindOrCreateMenuRecord_guard);
        }
    }

    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, (uint64_t)interfaceStrings->consoleData.data);

    Entry* table = (Entry*)MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry_2;
    if (table) {
        Entry* e = &table[hash & ((unsigned int)MenuManager_FindOrCreateMenuRecord_static_qword - 1)];
        if (e->next != nullptr) {
            unsigned long long target = (uint64_t)interfaceStrings->consoleData.data;
            Entry* sentinel = (Entry*)MenuManager_FindOrCreateMenuRecord_static_pFactoryEntry;
            while (e->key != target) {
                e = e->next;
                if (e == sentinel)
                    goto done_lookup;
            }
            void* factory = e->val;
            if (factory) {
                consoleMessage = (Struct_14090a680_v6*)(*(char* (**)(void*))(*(char**)factory + 8))(factory);
            }
        }
    }

done_lookup:
    consoleMessage->actionCode = 1;
    consoleMessage->refHandle = *refHandle;
    g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->console, 0, (IUIMessageData*)consoleMessage);
}

// sub_14090a8c0  name: Console::CreateConsoleMenu  // src: FO4_PDB (?CreateConsoleMenu@Console@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 5.3)
// One-time guarded init: calls UIMessageQueue::AddMessage (sub_1401b47f0) with types 1 and 3, then sets the done flag.
// static
void Console::CreateConsoleMenu() {
    SKD_FN(14090a8c0);
    // Done flag makes this run only once.
    if (!Console_bCreated) {
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->console, 1, 0);
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->console, 3, 0);
        Console_bCreated = 1;
    }
}

// sub_14090aeb0  name: Console::DisplayRef  // src: LE_MAP (?DisplayRef@Console@@IAEXAAV?$NiPointer@VTESObjectREFR@@@@@Z, matched by unique string "Player is friend of owner faction '%s' (%08x)")
// locals: src: GUESS (confidence: medium) (named from their use)
// Debug overlay renderer for TESObjectREFR extra data (furniture, owner, lock, teleport, action flags)
void Console::DisplayRef(void* refSlot__p) {
    SKD_FN(14090aeb0);
    Struct_14090aeb0_refSlot* refSlot /* src: GUESS (medium) */ = (Struct_14090aeb0_refSlot*)refSlot__p;
    (void)((void*)this);
    int lineStep = DebugText_GetDebugTextFontHeight();  // src: GUESS (medium)
    int topY = iDebugTextTopBottomOffset_Display;  // src: GUESS (medium)
    int lineY = topY + 0x1E;  // src: GUESS (medium)
    float textX = (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_33 * kFloat_0p5_copy3;  // src: GUESS (medium)

    DebugText_Instance(1)->DeleteAllDebugText();

    if (refSlot->reference) {
        BSString_14090aeb0 line;  // src: GUESS (medium)
        DebugText_Print(DebugText_Instance(1), str_Empty_19, textX, topY, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);

        if (DebugText_bFullHelp) {
            char* refObj = (char*)refSlot->reference;  // src: GUESS (medium)
            Struct_14090aeb0_actorRef* actorRef = (Struct_14090aeb0_actorRef*)((refObj[0x1A] == 0x3E) ? refObj : nullptr);  // src: GUESS (medium)
            if (actorRef && actorRef->process) {
                unsigned furnHandle = 0;  // src: GUESS (low)
                unsigned* furnHandlePtr = AIProcess_GetOccupiedFurniture(actorRef->process, &furnHandle);  // src: GUESS (low)
                RefPtr_14090aeb0 furnRef;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(furnHandlePtr, &furnRef.p);
                TESObjectREFR* furnForm = (TESObjectREFR*)furnRef.p;  // src: GUESS (medium)
                if (furnForm) {
                    int formId = furnForm->formID;  // src: GUESS (medium)
                    const char* formName = GetFormName(furnForm);  // src: GUESS (medium)
                    FormatString_27190(&line, "current Furniture '%s' (%08x)", formName, formId);
                }
                const char* furnText = (furnForm && line.data) ? line.data : str_Empty_19;  // src: GUESS (medium)
                DebugText_Print(DebugText_Instance(1), furnText, textX, lineY, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);
                lineY += lineStep;
            }

            if (TESObjectREFR_GetOwner((char*)refSlot->reference)) {
                TESForm* owner = TESObjectREFR_GetOwner((char*)refSlot->reference);  // src: GUESS (high)
                int formId = owner->formID;  // src: GUESS (medium)
                const char* formName = GetFormName(owner);  // src: GUESS (medium)
                FormatString_27190(&line, "Owner name '%s' (%08x)", formName, formId);
                DebugText_Print(DebugText_Instance(1), line.c_str(), textX, lineY, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);
                lineY += lineStep;

                if ((char)owner->formType == 0x0B) {
                    PlayerCharacter* player = g_pPlayer;  // src: GUESS (medium)
                    int minCount = TESValueForm_GetFormValue(refSlot->reference->unk40);  // src: GUESS (low)
                    if (player->IsFriendAnOwner((TESFaction*)owner, minCount)) {
                        int fId = owner->formID;  // src: GUESS (medium)
                        const char* fName = GetFormName(owner);  // src: GUESS (medium)
                        FormatString_27190(&line, "Player is friend of owner faction '%s' (%08x)", fName, fId);
                        DebugText_Print(DebugText_Instance(1), line.c_str(), textX, lineY, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);
                        lineY += lineStep;
                    }
                }
            }

            if ((uint16_t)ExtraDataList_GetCount_648f0(&refSlot->reference->unk70) != 1) {
                int16_t count = ExtraDataList_GetCount_648f0(&refSlot->reference->unk70);  // src: GUESS (medium)
                FormatString_27190(&line, "Count %d", (int)count);
                DebugText_Print(DebugText_Instance(1), line.c_str(), textX, lineY, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);
                lineY += lineStep;
            }

            {
                char* r = (char*)refSlot->reference;  // src: GUESS (medium)
                Struct_14090aeb0_extra* extra = nullptr;  // src: GUESS (medium)
                {
                    // lock the reference's extra list while reading the timer entry
                    ReadLockGuard guard((unsigned*)(r + 0x88));  // src: GUESS (medium)
                    extra = (Struct_14090aeb0_extra*)BaseExtraList_GetComponentByTypeId(r + 0x70, 0x27);
                }
                if (extra) {
                    FormatString_27190(&line, "Time Left %0.2f", (double)extra->timeLeft);
                    DebugText_Print(DebugText_Instance(1), line.c_str(), textX, lineY, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);
                    lineY += lineStep;
                }
            }

            {
                Struct_14090aeb0_r* r = (Struct_14090aeb0_r*)refSlot->reference;  // src: GUESS (medium)
                Opaque_14090aeb0_act* act = (Opaque_14090aeb0_act*)((((char*)r)[0x1A] == 0x3E) ? (char*)r : nullptr);  // src: GUESS (medium)
                if (act && (r->actorStateFlags & 0x3C000) != 0) {
                    unsigned hTmp = 0;  // src: GUESS (low)
                    unsigned* hTest = AIProcess_GetOccupiedFurniture(r->proc, &hTmp);  // src: GUESS (low)
                    AIProcess* proc = (AIProcess*)(r->proc);  // src: GUESS (medium)
                    if (*hTest == 0) {
                        int idx = proc->GetCurrentFurnitureMarkerID_1407253c0();  // src: GUESS (medium)
                        FormatString_27190(&line, "Furniture 'UNKNOWN' (UNKNOWN) index %d", idx);
                    } else {
                        unsigned furnitureHandle = 0;  // src: GUESS (low)
                        unsigned* hPtr2 = AIProcess_GetOccupiedFurniture(proc, &furnitureHandle);  // src: GUESS (low)
                        RefPtr_14090aeb0 furn2;  // src: GUESS (medium)
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(hPtr2, &furn2.p);
                        TESObjectREFR* furnitureRef = (TESObjectREFR*)furn2.p;  // src: GUESS (medium)
                        if (furnitureRef) {
                            int formId = furnitureRef->formID;  // src: GUESS (medium)
                            int idx = AIProcess_GetFurnitureIndex(r->proc);  // src: GUESS (medium)
                            const char* formName = GetFormName(furnitureRef);  // src: GUESS (medium)
                            FormatString_27190(&line, "Furniture '%s' (%08x) index %d", formName, formId, idx);
                            DebugText_Print(DebugText_Instance(1), line.c_str(), textX, lineY, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);
                            lineY += lineStep;
                        }
                    }
                }
            }

            if (TESObjectREFR_IsFurniture_ffa40((char*)refSlot->reference)) {
                int deg = refSlot->reference->unk50 * kFloat_57p29578;  // src: GUESS (medium)
                FormatString_27190(&line, "Orentation %d deg", deg);
                DebugText_Print(DebugText_Instance(1), line.c_str(), textX, lineY, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);
                lineY += lineStep;
            }

            if (TESObjectREFR_GetLock((char*)refSlot->reference)) {
                REFR_LOCK* lockData = (REFR_LOCK*)TESObjectREFR_GetLock((char*)refSlot->reference);  // src: GUESS (high)
                unsigned char flags = lockData->flags;  // src: GUESS (medium)
                int lockLevel = lockData->GetLockLevel((TESObjectREFR*)refSlot->reference);  // src: GUESS (medium)
                const char* levelName = Setting_pLockLevelNames[lockLevel][1];  // src: GUESS (medium)
                const char* stateStr = (flags & 1) ? "Locked" : "Unlocked";  // src: GUESS (medium)
                FormatString_27190(&line, "Lock '%s' %s.", levelName, stateStr);
                DebugText_Print(DebugText_Instance(1), line.c_str(), textX, lineY, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);
                lineY += lineStep;

                Struct_14090aeb0_keyForm* keyForm = (Struct_14090aeb0_keyForm*)lockData->key;  // src: GUESS (medium)
                if (keyForm) {
                    TESFullName* fullNameComp = (TESFullName*)&keyForm->fullName;  // src: GUESS (medium)
                    const char* keyName = fullNameComp->GetFullName();  // src: GUESS (medium)
                    FormatString_27190(&line, "Key '%s'.", keyName);
                    DebugText_Print(DebugText_Instance(1), line.c_str(), textX, lineY, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);
                    lineY += lineStep;
                }
            }

            if (TESObjectREFR_GetTeleport((char*)refSlot->reference)) {
                int* teleData = (int*)TESObjectREFR_GetTeleport((char*)refSlot->reference);  // src: GUESS (medium)
                Struct_14090aeb0_cell* cell = (Struct_14090aeb0_cell*)DoorTeleportData_GetTeleportCell(teleData);  // src: GUESS (medium)
                unsigned doorHandle = *teleData;  // src: GUESS (low)
                RefPtr_14090aeb0 doorRef;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&doorHandle, &doorRef.p);
                const TESObjectCELL* cellName = (TESObjectCELL*)("Unknown");  // src: GUESS (medium)
                const char* defaultUnknown = "Unknown";  // src: GUESS (medium)
                TESObjectREFR* door = (TESObjectREFR*)doorRef.p;  // src: GUESS (medium)

                if (cell && (*(const char* (**)(void*))(*(uintptr_t*)cell->fullName + 0x28))(&cell->fullName)) {
                    cellName = (TESObjectCELL*)(*(const char* (**)(void*))(*(uintptr_t*)cell->fullName + 0x28))(&cell->fullName);
                } else if (door) {
                    cellName = (TESObjectCELL*)(ExtraDataList_GetPersistentCell(&door->extraList) ? "Persistent" : "Unknown");
                }

                const char* doorName;  // src: GUESS (medium)
                if (door && TESObjectREFR_GetBaseFullName((char*)door)) {
                    doorName = TESObjectREFR_GetBaseFullName((char*)door);
                } else {
                    doorName = defaultUnknown;
                }

                FormatString_27190(&line, "Teleport Cell '%s' Door '%s'.", (const char*)cellName, doorName);
                DebugText_Print(DebugText_Instance(1), line.c_str(), textX, lineY, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);
                lineY += lineStep;
            }

            unsigned int actFlags = TESObjectREFR_GetActionFlag_ExtraList((char*)refSlot->reference);  // src: GUESS (medium)
            if (actFlags) {
                char buf[0x100];  // src: GUESS (medium)
                strcpy_s(buf, 0x100, "Action Flags: ");
                if (actFlags & 1) {
                    strcat_s(buf, 0x100, "USE_DEFAULT");
                }
                if (actFlags & 2) {
                    strcat_s(buf, 0x100, ", ACTIVATE");
                }
                if (actFlags & 4) {
                    strcat_s(buf, 0x100, ", OPEN");
                }
                if (actFlags & 8) {
                    strcat_s(buf, 0x100, ", OPEN_BY_DEFAULT");
                }
                FormatString_27190(&line, buf);
                DebugText_Print(DebugText_Instance(1), line.c_str(), textX, lineY, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);
                lineY += lineStep;
            }
        }
    } else {
        DebugText_Print(DebugText_Instance(1), str_Empty_19, textX, (float)iDebugTextTopBottomOffset_Display, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);
    }

    int finalY = lineY;  // src: GUESS (medium)
    for (; lineY < Console_DisplayRef_ilastLoc; lineY += lineStep) {
        DebugText_Print(DebugText_Instance(1), str_Empty_19, textX, lineY, 2, 0xFFFFFFFFu, kFloat_Neg1, 0, nullptr);
    }
    Console_DisplayRef_ilastLoc = finalY;
}

// sub_14090a820  name: Console::ToggleOpenConsole  // src: FO4_PDB (?ToggleOpenConsole@Console@@SAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 6.3, 5.7 above the next one)
// Calls sub_14057b990; if false, sets TLS tag word +0x768 to 0x46 around two engine calls, then restores it.
// static
char Console::ToggleOpenConsole() {
    SKD_FN(14090a820);
    char alreadyDone = sub_14057b990();  // src: GUESS (low) (return value of the gate check)
    if (!alreadyDone) {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) (index into TLS array)
        char** tlsBlock = (char**)__readgsqword(0x58);  // src: GUESS (medium) (TLS array base from gs:[0x58])
        // Tag word is restored on scope exit, including early exit.
        TagRestore tagRestore;  // src: GUESS (medium) (RAII restore of tag word)
        tagRestore.p = (int*)(tlsBlock[tlsSlot] + 0x768);
        tagRestore.old = *tagRestore.p;
        *tagRestore.p = 0x46;
        bool msgSent = UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->console);  // src: GUESS (low) (success flag of first engine call)
        int msgType = msgSent ? 3 : 1;  // src: GUESS (medium) (message type picked from result)
        g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->console, msgType, 0);
    }
    return alreadyDone;  // src: GUESS (low)
}
