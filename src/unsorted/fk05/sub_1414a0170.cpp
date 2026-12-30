// name: BSScript::Stack::DumpDebugInfo  // src: LE_MAP (?DumpDebugInfo@Stack@BSScript@@QAEXABV?$BSTSmartPointer@VIFuncCallQuery@Internal@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@AAVErrorLogger@2@@Z, matched by unique string "() - (requested call)")
// sub_1414a0170: dumps a Papyrus suspended-stack / queued-call entry and its parameters to the script logger
#include "types/SkyrimScript__HandlePolicy.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "types/Struct_14149e920.h"
#include "types/BSScript__ErrorLogger.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414a0170_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a0170_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414a0170_unk00) == 0x10, "Struct_1414a0170_unk00 layout");
}

namespace {
// Struct_1414a0170_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a0170_vtbl {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414a0170_vtbl) == 0x60, "Struct_1414a0170_vtbl layout");
}

namespace {
// Struct_1414a0170_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a0170_p {
    unsigned char _pad_0[0x8];
    char* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414a0170_p) == 0x10, "Struct_1414a0170_p layout");
}

namespace {
struct Struct_1414a0170_task;
}

namespace {
// Struct_1414a0170_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a0170_a2 {
    Struct_1414a0170_task* task;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a0170_a2) == 0x8, "Struct_1414a0170_a2 layout");
}

namespace {
// Struct_1414a0170_task: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a0170_task {
    Struct_1414a0170_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1414a0170_task) == 0x8, "Struct_1414a0170_task layout");
}

namespace {
struct MemoryManager;
struct ScrapArray;
struct Rec;
struct BSScript__Object;
struct Variant;
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* self, void* p, bool aligned);  // 140cde6a0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(char* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void BSScript_Object_Dtor(Rec* r);  // 14148e1a0
extern "C" void* BSScript_Object_GetHandle(BSScript__Object* self);  // 14148e250
extern "C" unsigned BSScript_Object_IncRef(BSScript__Object* self);  // 14148eeb0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void BSScript_Variable_CastToString(unsigned* self, char* buf, unsigned bufSize, char quoteStr, unsigned char nameOnly);  // 1414915c0
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_ObjectTypeInfo_dtor(char* self);  // 141491e00
extern "C" void BSScript_Stack_DumpBaseDebugInfo(Struct_14149e920* self, BSScript__ErrorLogger* arkErrorLogger);  // 1414a0ac0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" void* DAT_1433d3750;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct TypeInfoPtr {
    char* p;
    __forceinline TypeInfoPtr() : p(nullptr) {}
    __forceinline ~TypeInfoPtr() {
        char* q = p;
        if (q) {
            if (_InterlockedExchangeAdd((volatile long*)q, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor(q);
                operator_delete_sized(q, 0x38);
            }
        }
    }
};

struct FixedStr {
    char* s;
    __forceinline FixedStr() {
        BSFixedString_ctor_b1040((void**)&s, (void* const*)InputEvent_QUserEvent_7eed0());
    }
    __forceinline explicit FixedStr(int) : s(nullptr) {}
    __forceinline ~FixedStr() {
        BSFixedString_Release(&s);
    }
};

struct ScriptVar {
    unsigned long long type;
    unsigned long long data;
    __forceinline ScriptVar() : type(0) {
        *(unsigned*)&type = 0;
        data = 0;
    }
    __forceinline ~ScriptVar() {
        BSScript_Variable_Cleanup((Variant*)this);
    }
    __forceinline unsigned GetType() const {
        unsigned t = type;
        if (t < 0x10)
            return t;
        bool isArr = (t - 0xB <= 4) || ((t & 1) != 0);
        return isArr ? 0xBu : 1u;
    }
};

struct ScrapVarArray {
    void* unk0;
    ScriptVar* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;

    __forceinline ScrapVarArray() : unk0(nullptr), data(nullptr), cap(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapVarArray() {
        ScriptVar* p = data;
        if (p) {
            unsigned n = size;
            if (n) {
                for (unsigned long long left = n; left; --left, ++p) {
                    BSScript_Variable_Cleanup((Variant*)p);
                }
            }
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)&size);
    }
};

struct ObjectPtr {
    BSScript__Object* p;
    __forceinline explicit ObjectPtr(BSScript__Object* obj) : p(obj) {
        if (obj)
            BSScript_Object_IncRef(obj);
    }
    __forceinline ~ObjectPtr() {
        BSScript__Object* obj = p;
        if (obj && !BSScript_Object_DecRef(obj)) {
            BSScript_Object_Dtor((Rec*)obj);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
            MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, obj, false);
        }
    }
};

}  // namespace

extern "C" void sub_1414a0170(Struct_14149e920* stack /* src: GUESS (low) */, Struct_1414a0170_a2* request /* src: GUESS (low) */, BSScript__ErrorLogger* logger /* src: GUESS (low) */) {
    BSScript_Stack_DumpBaseDebugInfo(stack, logger);

    unsigned unkInt = 0;
    TypeInfoPtr ti;
    FixedStr fnName;
    ScriptVar selfVar;
    ScrapVarArray args;

    char msg[0x400];
    char paramBuf[0x400];

    Struct_1414a0170_task* task = request->task;
    if (task) {
        typedef bool (*GetInfoFn)(void*, unsigned*, TypeInfoPtr*, FixedStr*, ScriptVar*, ScrapVarArray*);
        GetInfoFn fn = *(GetInfoFn*)(task->unk00)->unk08;
        if (fn(task, &unkInt, &ti, &fnName, &selfVar, &args)) {
            if (selfVar.GetType() == 1) {
                BSScript__Object* obj = *(BSScript__Object**)BSScript_Variable_AsObjectReference((unsigned*)&selfVar);
                ObjectPtr objGuard(obj);
                FixedStr handleStr(0);
                SkyrimScript__HandlePolicy* policy = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
                Struct_1414a0170_vtbl* vtbl = (Struct_1414a0170_vtbl*)*(void**)policy;
                void* handle = BSScript_Object_GetHandle(obj);
                ((void (*)(void*, void*, FixedStr*))((const SkyrimScript__HandlePolicy_vtbl*)vtbl)->ConvertHandleToString)(policy, handle, &handleStr);
                crt_sprintf_s_18990(msg, 0x400, "\t\t[%s].", handleStr.s);
            } else {
                strcpy_s(msg, 0x400, "\t\t<unknown self>.");
            }

            if (ti.p) {
                strcat_s(msg, 0x400, ((Struct_1414a0170_p*)ti.p)->name);
                strcat_s(msg, 0x400, ".");
            } else {
                strcat_s(msg, 0x400, "<unknown object>.");
            }
            strcat_s(msg, 0x400, fnName.s);
            strcat_s(msg, 0x400, "() - (requested call)");
            logger->RecordError(msg, 0);

            for (unsigned i = 0; i < args.size; ++i) {
                BSScript_Variable_CastToString((unsigned*)&args.data[i], paramBuf, 0x3E2, 1, 0);
                crt_sprintf_s_18990(msg, 0x400, "\t\t\t[param %d]: %s", i, paramBuf);
                logger->RecordError(msg, 0);
            }
        }
    }
}
