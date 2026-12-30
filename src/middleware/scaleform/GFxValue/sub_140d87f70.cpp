// name: GASLoadVarsProto::LoadVariables  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.655, 3 matched callees agree; declared bool GASLoadVarsProto::LoadVariables(GASEnvironment *,GASObjectInterface *,GString const &))
// sub_140d87f70: parses URL-encoded name=value pairs from a GFxString into an object's members
#include "types/GASEnvironment.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/GASGlobalContext.h"

namespace {
// Struct_140d87f70_sVal: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d87f70_sVal {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87f70_sVal) == 0x14, "Struct_140d87f70_sVal layout");
}

namespace {
// Struct_140d87f70_keyStr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d87f70_keyStr {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d87f70_keyStr) == 0x14, "Struct_140d87f70_keyStr layout");
}

struct Obj;

extern "C" char* DAT_143275ae0;
extern "C" char DAT_141b58020[];

extern "C" char* GStringBuffer_ctor_fcaa0(char* a, char* b);  // 140cfcaa0
extern "C" void sub_140cfd1d0(char* a);
extern "C" void* GStringBuffer_AppendChar(unsigned long long* self, unsigned int ch);  // 140cfdcb0
extern "C" void GStringBuffer_Clear(char* a);  // 140cfe2e0
extern "C" long long GString_GetFirstCharAt(unsigned long long* packedHandle, long long count, unsigned long long* outCursor);  // 140cfea80
extern "C" long long GStringBuffer_GetLength(char* self);  // 140cfeba0
extern "C" unsigned int sub_140cfebe0(char* a, char* b);
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

namespace {
struct StrBuf {
    char* data;
    unsigned long long size;
    char pad[0x20];
};

struct ValObj {
    unsigned char type;
    char pad[7];
    void** str;
    char tail[0x10];
};
}

extern "C" unsigned char sub_140d87f70(GASEnvironment* environment /* src: GUESS (low) */, void* objectInterface /* src: GUESS (low) */, unsigned long long* packedHandle /* src: GUESS (medium) */) {
    StrBuf buf1;
    StrBuf buf2;
    unsigned long long iter;
    ValObj val;
    char flag;
    Struct_140d87f70_keyStr* keyStr;

    GStringBuffer_ctor_fcaa0((char*)&buf1, GMemory_pGlobalHeap);
    GStringBuffer_ctor_fcaa0((char*)&buf2, GMemory_pGlobalHeap);

    if ((*(unsigned long long*)(*packedHandle & ~3ULL) & 0x7FFFFFFFFFFFFFFFULL) == 0) {
        sub_140cfd1d0((char*)&buf2);
        sub_140cfd1d0((char*)&buf1);
        return 0;
    }

    bool inName = true;
    unsigned int ch = GString_GetFirstCharAt(packedHandle, 0, &iter);
    char* emptyStr = str_Empty_19;

    while (ch != 0) {
        if (ch == 0x0D)
            ch = 0x0A;
        if (ch == 0x26) {
            char* valPtr = buf2.data ? buf2.data : emptyStr;
            long long mgr = *(long long*)&((GASGlobalContext*)(*(int64_t*)&environment->StringContext_pContext))->StringManager;
            Struct_140d87f70_sVal* sVal = (Struct_140d87f70_sVal*)GASStringManager_CreateStringNode_0a130(mgr, valPtr, buf2.size);
            ++sVal->refCount;
            val.str = (void**)sVal;
            val.type = 5;
            ++sVal->refCount;

            char* keyPtr = buf1.data ? buf1.data : emptyStr;
            flag = 0;
            mgr = *(long long*)&((GASGlobalContext*)(*(int64_t*)&environment->StringContext_pContext))->StringManager;
            Struct_140d87f70_sVal* sKey = (Struct_140d87f70_sVal*)GASStringManager_CreateStringNode_0a130(mgr, keyPtr, buf1.size);
            keyStr = (Struct_140d87f70_keyStr*)sKey;
            ++sKey->refCount;

            (*(void(__fastcall**)(void*, char*, void***, ValObj*, char*))(*(char**)objectInterface + 0x18))(
                objectInterface, (char*)environment, (void***)&keyStr, &val, &flag);

            if ((keyStr->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)keyStr);
            GASValue_dtor((char*)&val);
            if ((sVal->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)sVal);

            GStringBuffer_Clear((char*)&buf1);
            GStringBuffer_Clear((char*)&buf2);
            inName = true;
        } else if (inName) {
            if (ch == 0x3D) {
                inName = false;
            } else {
                GStringBuffer_AppendChar((unsigned long long*)&buf1, ch);
            }
        } else {
            GStringBuffer_AppendChar((unsigned long long*)&buf2, ch);
        }
        ch = sub_140cfebe0((char*)packedHandle, (char*)&iter);
    }

    if (GStringBuffer_GetLength((char*)&buf1) != 0) {
        char* valPtr = buf2.data ? buf2.data : emptyStr;
        long long mgr = *(long long*)&((GASGlobalContext*)(*(int64_t*)&environment->StringContext_pContext))->StringManager;
        Struct_140d87f70_sVal* sVal = (Struct_140d87f70_sVal*)GASStringManager_CreateStringNode_0a130(mgr, valPtr, buf2.size);
        ++sVal->refCount;
        val.str = (void**)sVal;
        val.type = 5;
        ++sVal->refCount;

        flag = 0;
        if (buf1.data)
            emptyStr = buf1.data;
        mgr = *(long long*)&((GASGlobalContext*)(*(int64_t*)&environment->StringContext_pContext))->StringManager;
        Struct_140d87f70_sVal* sKey = (Struct_140d87f70_sVal*)GASStringManager_CreateStringNode_0a130(mgr, emptyStr, buf1.size);
        keyStr = (Struct_140d87f70_keyStr*)sKey;
        ++sKey->refCount;

        (*(void(__fastcall**)(void*, char*, void***, ValObj*, char*))(*(char**)objectInterface + 0x18))(
            objectInterface, (char*)environment, (void***)&keyStr, &val, &flag);

        if ((keyStr->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)keyStr);
        GASValue_dtor((char*)&val);
        if ((sVal->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)sVal);
    }

    sub_140cfd1d0((char*)&buf2);
    sub_140cfd1d0((char*)&buf1);
    return 1;
}
