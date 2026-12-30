// name: BSScript::Stack::ConvertToStackTrace  // src: LE_MAP (?ConvertToStackTrace@Stack@BSScript@@QBEXAAV?$BSScrapArray@VBSFixedString@@@@@Z, matched by unique string "<unknown function>() - "unknown source" Line ?")
// sub_14149e920: format the VM call-stack frames of a stack record (list of frames starting at ctx+0x60, linked
// through +8; ctx+0x58 = frame count) into text lines appended to the scrap array of BSFixedStrings `out`
// ({allocator +0, data +8, capacity +0x10, size +0x18}). Existing entries of `out` are released first. Each line is
//   "[<self type name>]." | "<unknown self>."  then  "<script name>." | "<unknown object>."  then
//   "<function>() - \"<source>\" Line <n>"  |  "<unknown function>() - \"unknown source\" Line ?"
// With no frames a single copy of the shared empty string (DAT_1433d38e0) is appended instead. The allocation
// tag is 0x14 while this runs.
#include "polymorphic_object.h"
#include "types/BSStringPool__Entry.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__IFunction.h"
#include "types/Struct_14149fc70.h"
#include "types/Struct_14149e920.h"
#include "types/MemoryManager.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;
struct BSStringPool__Entry;

namespace {
// Struct_14149e920_frame_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149e920_frame_2 {
    unsigned char _pad_0[0x28];
    unsigned char selfVariable[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14149e920_frame_2) == 0x30, "Struct_14149e920_frame_2 layout");
}

namespace {
// Struct_14149e920_function: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149e920_function {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14149e920_function) == 0x10, "Struct_14149e920_function layout");
}

namespace {
// Struct_14149e920_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149e920_out {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149e920_out) == 0x20, "Struct_14149e920_out layout");
}

namespace {
// Struct_14149e920_frame: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149e920_frame {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14149e920_frame) == 0x28, "Struct_14149e920_frame layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" __declspec(dllimport) int strcpy_s(char*, unsigned long long, const char*);
extern "C" __declspec(dllimport) int strcat_s(char*, unsigned long long, const char*);

extern "C" char DAT_1433d3750[];
extern "C" char DAT_1433d38e0[];
extern "C" char DAT_1417f5da0[];
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* size, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void** BSScript_Variable_AsObjectReference(void* variant);  // 141490780
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" long long* BSFixedString_ctor_b1090(void* dst, BSStringPool__Entry* src);  // 140eb1090
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSScript_Variable_Cleanup(void* variant);  // 141491a00

namespace {
struct TagScope {
    unsigned old;
    TagScope() : old(core1_tlsAllocTag) { core1_tlsAllocTag = 0x14; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}

extern "C" void sub_14149e920(Struct_14149e920* stack /* src: GUESS (medium) */, Struct_14149e920_out* out /* src: GUESS (medium) */) {
    TagScope tag;
    char* data = (char*)out->entries;  // src: GUESS (high)
    unsigned* sizePtr = &out->count;  // src: GUESS (high)
    if (data) {
        if (*sizePtr) {
            unsigned long long n = *sizePtr;
            do {
                BSFixedString_Release(data);
                data += 8;
                --n;
            } while (n);
        }
        *sizePtr = 0;
    }
    int frameCount = stack->unk58;  // src: GUESS (high)
    if (!frameCount) {
        // No frames: append one shared empty-string entry.
        void* allocCtx[2];  // src: GUESS (medium)
        allocCtx[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocCtx[1] = out;
        unsigned newIdx = BSTArrayBase_AddUninitialized(sizePtr, allocCtx, out->capacity, 8);  // src: GUESS (medium)
        allocCtx[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        if (newIdx != 0xFFFFFFFFu)
            BSFixedString_ctor_b1040(&((unsigned long long*)out->entries)[newIdx], g_strEmptyStack_2);
        return;
    }
    unsigned capacity = out->capacity;  // src: GUESS (high)
    unsigned required = frameCount + *sizePtr;  // src: GUESS (medium)
    if (required > capacity) {
        void* allocCtx[2];  // src: GUESS (medium)
        allocCtx[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocCtx[1] = out;
        BSTArrayBase_SetAllocSize(sizePtr, allocCtx, capacity, required, 8);
    }
    Struct_14149fc70* frame = stack->topFrame;  // src: GUESS (high)
    if (!frame)
        return;
    do {
        char Destination[0x400];  // src: GUESS (medium)
        char Buffer[16];  // src: GUESS (medium)
        unsigned long long variant[2] = {0, 0};  // src: GUESS (medium)
        BSScript_Variable_Assign(variant, ((Struct_14149e920_frame_2*)frame)->selfVariable);
        unsigned typeTag = variant[0];  // src: GUESS (medium)
        unsigned kindCode = typeTag;  // src: GUESS (medium)
        if (typeTag >= 0x10)
            kindCode = (typeTag & 1) ? 0xB : 1;
        Struct_14149fc70* nameHeld = 0;  // src: GUESS (medium)
        if (kindCode == 1) {
            BSScript__Object* selfObj = (BSScript__Object*)*BSScript_Variable_AsObjectReference(variant);  // src: GUESS (medium)
            if (selfObj)
                selfObj->IncRef();
            const char* typeName = 0;  // src: GUESS (medium)
            SkyrimScript__HandlePolicy* typeMgr = (SkyrimScript__HandlePolicy*)(*(char**)BSScript_Object_pHandlePolicy);  // src: GUESS (medium)
            void* selfTypeHandle = selfObj->GetHandle();  // src: GUESS (medium)
            typeMgr->ConvertHandleToString((uint64_t)selfTypeHandle, &typeName);
            crt_sprintf_s_18990(Destination, 0x400, "[%s].", typeName);
            BSFixedString_Release(&typeName);
            if (selfObj && !selfObj->DecRef()) {
                selfObj->Dtor();
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(selfObj, 0);
            }
        } else {
            strcpy_s(Destination, 0x400, "<unknown self>.");
        }
        Struct_14149fc70* scriptName = (Struct_14149fc70*)frame->unk18;  // src: GUESS (medium)
        const char* tailText;  // src: GUESS (medium)
        if (scriptName) {
            _InterlockedIncrement((volatile long*)scriptName);
            nameHeld = scriptName;
            strcat_s(Destination, 0x400, (const char*)scriptName->unk08);
            tailText = str_Dot;
        } else {
            tailText = "<unknown object>.";
        }
        strcat_s(Destination, 0x400, tailText);
        Struct_14149e920_function* funcHeld = 0;  // src: GUESS (medium)
        Struct_14149e920_function* function = (Struct_14149e920_function*)frame->unk10;  // src: GUESS (medium)
        const char* lastText;  // src: GUESS (medium)
        if (function) {
            funcHeld = function;
            _InterlockedIncrement((volatile long*)function->refCount);
            const char** nameStr = (const char**)((BSScript__IFunction*)function)->GetName();  // src: GUESS (medium)
            strcat_s(Destination, 0x400, *nameStr);
            strcat_s(Destination, 0x400, "() - \"");
            const char** sourceStr = (const char**)((BSScript__IFunction*)function)->GetSourceFilename();  // src: GUESS (medium)
            strcat_s(Destination, 0x400, *sourceStr);
            strcat_s(Destination, 0x400, "\" Line ");
            int line = 0;  // src: GUESS (high)
            if (((BSScript__IFunction*)function)->TranslateIPToLineNumber(frame->unk20, &line)) {
                crt_sprintf_s_18990(Buffer, 0x10, "%u", line);
                lastText = Buffer;
            } else {
                lastText = "?";
            }
        } else {
            lastText = "<unknown function>() - \"unknown source\" Line ?";
        }
        strcat_s(Destination, 0x400, lastText);
        void* tmp;  // src: GUESS (low)
        BSStringPool__Entry* made = (BSStringPool__Entry*)BSFixedString_ctor_b0f90(&tmp, Destination);  // src: GUESS (medium)
        void* allocCtx[2];  // src: GUESS (medium)
        allocCtx[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocCtx[1] = out;
        unsigned newIdx = BSTArrayBase_AddUninitialized(sizePtr, allocCtx, out->capacity, 8);  // src: GUESS (medium)
        allocCtx[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        BSFixedString_ctor_b1090(&((unsigned long long*)out->entries)[newIdx], made);
        BSFixedString_Release(&tmp);
        frame = frame->unk08;
        if (funcHeld && _InterlockedExchangeAdd((volatile long*)funcHeld->refCount, -1) == 1)
            ((PolymorphicObject*)funcHeld)->DeletingDtor(1);
        if (nameHeld && _InterlockedExchangeAdd((volatile long*)nameHeld, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)nameHeld);
            operator_delete_sized(nameHeld, 0x38);
        }
        BSScript_Variable_Cleanup(variant);
    } while (frame);
}
