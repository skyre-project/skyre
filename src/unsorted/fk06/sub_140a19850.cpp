// name: Papyrus_Message_Show  // src: EXE (Papyrus native registration "Message"."Show")
// sub_140a19850: Papyrus Message::Show implementation (formats text, displays messagebox or notification)
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BGSScene.h"
#include "types/TESQuest.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"
#include "free_global_block.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a19850_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a19850_item {
    unsigned char _pad_0[0x8];
    unsigned char conditions[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a19850_item) == 0x10, "Struct_140a19850_item layout");
}

namespace {
// Struct_140a19850_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a19850_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a19850_node) == 0x10, "Struct_140a19850_node layout");
}
struct PlayerCharacter;

namespace {
// Struct_140a19850_cb: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a19850_cb {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int stackId;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* scriptObject;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140a19850_cb) == 0x20, "Struct_140a19850_cb layout");
}

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct VObj {
    void** vtbl;
    volatile long refCount;
};
struct Variant {
    uint64_t type;
    uint64_t val;
};
struct HeapAlloc {
    BSStr* data;
    uint32_t cap;
    uint32_t pad;
};
struct ArrayFull {
    HeapAlloc alloc;
    uint32_t size;
    uint32_t pad;
};
struct Guard {
    ~Guard() { _ReadWriteBarrier(); }
};
}

extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" char TESDescription_GetDescription(char* self, BSStr* outStr, char* form, int subRecordType);  // 1401e1380
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" bool BGSMessage_IsValidMessageText(unsigned char* a1);  // 140324370
extern "C" void BGSQuestInstanceText_ParseString(void* a, TESQuest* p, int n);  // 140399c40
extern "C" unsigned int TESCondition_IsTrue_a6e20(void* self, void* p2, void* p3);  // 1404a6e20
extern "C" unsigned char MessageBoxMenu_Create_62940(const char** self, char** p2, bool p3, unsigned int messageType, int p5, char* p6);  // 140962940
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, const char* ctx, bool dedupe);  // 140991a30
extern "C" void SkyrimScript_LogFormError(BGSScene* item, void* a2, VObj* obj, int a4, unsigned a5);  // 1409cf6e0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2

extern "C" __declspec(dllimport) int* __cdecl _errno();
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo();

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_14199b750[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b584c4[];
extern "C" const char* DAT_1420abc78;
extern "C" PlayerCharacter* DAT_143230778;

namespace {
// A BSString that lives until the game ends.
struct StaticText : BSStr {
    __forceinline ~StaticText() {
        if (data) {
            FreeGameBlock(data);
            data = nullptr;
        }
    }
};

struct SpaceText : StaticText {  // " "
    __forceinline SpaceText() {
        unsigned int two = 2;
        char* mem = (char*)MemoryManager::Instance().Allocate(two, 0, false);
        data = mem;
        uint16_t cap = mem ? 2 : 0;
        this->cap = cap;
        if (cap < 2u) {
            two = cap;
        }
        uint32_t copyLen = two - 1;
        if (two > 1) {
            copyLen = 1;
        }
        if (mem) {
            if (cap < 1u) {
                len = 0;
            } else {
                const char* spaceStr = str_Space_4;
                if (mem > spaceStr && mem <= spaceStr + copyLen) {
                    if (copyLen != 0) {
                        if (cap >= (uint64_t)copyLen) {
                            crt_memmove(mem, spaceStr, copyLen);
                        } else {
                            *_errno() = 0x22;
                            _invalid_parameter_noinfo();
                        }
                        mem = data;
                    }
                } else if (mem != spaceStr) {
                    crt_memcpy_s_0c240(mem, cap, spaceStr, copyLen);
                    mem = data;
                }
                mem[copyLen] = 0;
                len = (copyLen > 0xFFFFu) ? 0xFFFFu : (uint16_t)copyLen;
            }
        }
    }
};

struct OkText : StaticText {  // the text of the game setting sOk
    __forceinline OkText() { BSString_Set_0d710(this, sOk, 0); }
};
}

extern "C" char sub_140a19850(VObj* scriptObject /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (low) */, BGSScene* sceneForm /* src: GUESS (low) */, float fmtFirst /* src: GUESS (low) */, float fmtSecond /* src: GUESS (low) */, float fmtThird /* src: GUESS (low) */, float fmtFourth /* src: GUESS (low) */, float fmtFifth /* src: GUESS (low) */, float fmtSixth /* src: GUESS (low) */, float fmtSeventh /* src: GUESS (low) */, float fmtEighth /* src: GUESS (low) */, float fmtNinth /* src: GUESS (low) */) throw(...) {
    Guard ehGuard;
    BSStr msgStr;
    msgStr.data = nullptr;
    *(uint32_t*)&msgStr.len = 0;

    BSStr descStr;
    descStr.data = nullptr;
    *(uint32_t*)&descStr.len = 0;

    TESDescription_GetDescription((char*)&sceneForm->phases.size, &descStr, nullptr, 0x43534544);

    char* defStr = str_Empty_19;
    unsigned char* fmtCheck = (unsigned char*)(descStr.data ? descStr.data : defStr);
    bool fmtOk = BGSMessage_IsValidMessageText(fmtCheck);
    unsigned int two = 2;

    if (fmtOk) {
        const char* fmt = descStr.data ? descStr.data : defStr;
        FormatString_27190(
            &msgStr,
            fmt,
            (double)fmtFirst,
            (double)fmtSecond,
            (double)fmtThird,
            (double)fmtFourth,
            (double)fmtFifth,
            (double)fmtSixth,
            (double)fmtSeventh,
            (double)fmtEighth,
            (double)fmtNinth);
    } else {
        SkyrimScript_LogFormError(sceneForm, "contains an invalid message format string and so will not have numbers inserted", scriptObject, stackId, two);
        const char* src = descStr.data ? descStr.data : defStr;
        BSString_Set_0d710(&msgStr, src, 0);
    }

    TESQuest* quest = (TESQuest*)*(char**)&sceneForm->actors.size;
    if (quest) {
        BGSQuestInstanceText_ParseString(&msgStr, quest, quest->currentInstanceID);
    }

    if (((*(uint8_t*)&sceneForm->actorFlags.size) & 1) != 0) {
        ArrayFull btnArr;
        BSTArrayHeapAllocator_ctor((char*)&btnArr.alloc);
        BSTArrayBase_ctor((char*)&btnArr.size);

        Struct_140a19850_node* node = (Struct_140a19850_node*)&sceneForm->actorFlags;
        bool noButtons = true;

        static SpaceText space;

        static OkText ok;

        if (node) {
            do {
                Struct_140a19850_item* item = (Struct_140a19850_item*)*(char**)node;
                if (!item) {
                    break;
                }
                if ((uint8_t)TESCondition_IsTrue_a6e20(&item->conditions, g_pPlayer, nullptr)) {
                    char* btnText = SkipIDTagPrefix((char**)item);
                    BSStr tempStr;
                    tempStr.data = nullptr;
                    *(uint32_t*)&tempStr.len = 0;
                    BSString_Set_0d710(&tempStr, btnText, 0);

                    IAllocatorFunctor func;
                    func.vtbl = vtbl_1417e16e8;
                    func.alloc = &btnArr.alloc;
                    unsigned idx = BSTArrayBase_AddUninitialized(&btnArr.size, &func, btnArr.alloc.cap, 0x10);
                    func.vtbl = vtbl_1417e1408;

                    BSStr* elem = &btnArr.alloc.data[idx];
                    elem->data = nullptr;
                    *(uint32_t*)&elem->len = 0;
                    char* td = tempStr.data;
                    BSString_Set_0d710(elem, td ? td : defStr, 0);

                    if (td) {
                        FreeGameBlock(td);
                        tempStr.data = nullptr;
                    }
                    noButtons = false;
                } else {
                    IAllocatorFunctor func;
                    func.vtbl = vtbl_1417e16e8;
                    func.alloc = &btnArr.alloc;
                    unsigned idx = BSTArrayBase_AddUninitialized(&btnArr.size, &func, btnArr.alloc.cap, 0x10);
                    func.vtbl = vtbl_1417e1408;

                    if (idx != 0xFFFFFFFFu) {
                        BSStr* elem = &btnArr.alloc.data[idx];
                        elem->data = nullptr;
                        *(uint32_t*)&elem->len = 0;
                        const char* s = space.data ? space.data : defStr;
                        BSString_Set_0d710(elem, s, 0);
                    }
                }
                node = (Struct_140a19850_node*)node->next;
            } while (node);
        }

        if (noButtons) {
            IAllocatorFunctor func;
            func.vtbl = vtbl_1417e16e8;
            func.alloc = &btnArr.alloc;
            unsigned idx = BSTArrayBase_AddUninitialized(&btnArr.size, &func, btnArr.alloc.cap, 0x10);
            func.vtbl = vtbl_1417e1408;

            if (idx != 0xFFFFFFFFu) {
                BSStr* elem = &btnArr.alloc.data[idx];
                elem->data = nullptr;
                *(uint32_t*)&elem->len = 0;
                const char* s = ok.data ? ok.data : defStr;
                BSString_Set_0d710(elem, s, 0);
            }
        }

        Struct_140a19850_cb* cb = (Struct_140a19850_cb*)MemoryManager::Instance().Allocate(0x20, 0, false);
        if (cb) {
            cb->refCount = 0;
            cb->vtbl = vtbl_14199b750;
            cb->stackId = stackId;
            cb->scriptObject = scriptObject;
            if (scriptObject) {
                _InterlockedIncrement(&scriptObject->refCount);
            }
        } else {
            cb = nullptr;
        }

        Struct_140a19850_cb* cbPtr = cb;
        if (cbPtr) {
            _InterlockedIncrement((volatile long*)&cbPtr->refCount);
        }

        MessageBoxMenu_Create_62940((const char**)&msgStr, (char**)&cbPtr, false, 0x19u, 4, (char*)&btnArr);

        if (cbPtr) {
            if (_InterlockedExchangeAdd((volatile long*)&cbPtr->refCount, -1) == 1) {
                ((PolymorphicObject*)cbPtr)->DeletingDtor(1);
            }
        }

        BSStr* arrData = btnArr.alloc.data;
        if (arrData) {
            uint32_t count = btnArr.size;
            if (count) {
                for (uint32_t i = 0; i < count; ++i) {
                    FreeBlockAndNull((void**)&arrData[i]);
                }
            }
            BSTArrayHeapAllocator_Deallocate((void**)&btnArr.alloc);
            btnArr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&btnArr.size);
        BSTArrayHeapAllocator_dtor(&btnArr.alloc);
    } else {
        uint32_t len;
        if (msgStr.len == 0xFFFFu) {
            u64 l = -1;
            do {
                ++l;
            } while (msgStr.data[l] != 0);
            len = l;
        } else {
            len = msgStr.len;
        }
        if (len != 0) {
            const char* text = msgStr.data ? msgStr.data : defStr;
            SendHUDMessage_ShowHUDMessage(text, nullptr, true);
        }

        Variant var;
        var.type = 3;
        var.val = (uint64_t)(int64_t)-1;
        ((BSScript__IVirtualMachine*)scriptObject)->ReturnFromLatent(stackId, &var);
        BSScript_Variable_Cleanup(&var);
    }

    if (descStr.data) {
        FreeGameBlock(descStr.data);
        descStr.data = nullptr;
    }
    if (msgStr.data) {
        FreeGameBlock(msgStr.data);
    }

    return 1;
}
