// name: GASEnvironment::FindTarget  // src: SCALEFORM_SDK (same string literals 0.748, 1 matched callees agree; declared GFxASCharacter * GASEnvironment::FindTarget(GASString const &,unsigned int)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d24cb0: walk a '/'-separated path (with '..' handling) and resolve it through the object's vtable hooks; returns resolved node or 0.
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d24cb0_a2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d24cb0_a2 {
    unsigned char _pad_0[0x18];
    int length;  // 18  src: GUESS (medium)
};
}

namespace {
struct Struct_140d24cb0_v18;
}
namespace {
// Struct_140d24cb0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d24cb0_unkF0 {
    unsigned char _pad_0[0x10];
    Struct_140d24cb0_v18* emptyString;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x4E0];
    long long stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d24cb0_unkF0) == 0x500, "Struct_140d24cb0_unkF0 layout");
}

namespace {
// Struct_140d24cb0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d24cb0_v13 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d24cb0_v13) == 0x14, "Struct_140d24cb0_v13 layout");
}

namespace {
// Struct_140d24cb0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d24cb0_v14 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d24cb0_v14) == 0x14, "Struct_140d24cb0_v14 layout");
}

namespace {
// Struct_140d24cb0_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d24cb0_v18 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int length;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d24cb0_v18) == 0x20, "Struct_140d24cb0_v18 layout");
}
struct Obj;
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASStringManager_CreateStringNode_09c80(long long self, char* str);  // 140d09c80
extern "C" long long GFxLogBase_GASEnvironment_LogError(long long owner, const char* format, ...);  // 140d2b860

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxASCharacter* sub_140d24cb0(GASEnvironment* self, char*** pathRef /* src: GUESS (medium) */, char quiet /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */) {
    (void)unusedArg;
    if (!((Struct_140d24cb0_a2*)(*pathRef))->length) {
        if (self->environmentFlags & 2)
            return nullptr;
        return (GFxASCharacter*)(*(void**)&self->Target);
    }
    {
        char* cursor = **pathRef;
        void* result = self->Target;
        Struct_140d24cb0_v18* unk10 = ((Struct_140d24cb0_unkF0*)(*(int64_t*)&self->StringContext_pContext))->emptyString;
        ++*(int*)&unk10->refCount;
        if (*cursor == '/') {
            result = (*(void* (**)(void*, int))(*(char**)result + 0xd0))(result, 0);
            ++cursor;
        }
        for (unsigned char i = 1;; i = 0) {
            char ch = *cursor;
            char* j = cursor;
            for (; ch; ++j) {
                if (ch == '.') {
                    if (j[1] != '.') goto found;
                    ++j;
                } else if (ch == '/') {
                    goto found;
                }
                ch = j[1];
            }
            j = nullptr;
        found:
            if (j == cursor)
                break;
            long long unk4F8 = ((Struct_140d24cb0_unkF0*)(*(int64_t*)&self->StringContext_pContext))->stringManager;
            Struct_140d24cb0_v13* stringNode;
            if (j)
                stringNode = (Struct_140d24cb0_v13*)GASStringManager_CreateStringNode_0a130(unk4F8, cursor, j - cursor);
            else
                stringNode = (Struct_140d24cb0_v13*)GASStringManager_CreateStringNode_09c80(unk4F8, cursor);
            stringNode->refCount += 2;
            Struct_140d24cb0_v14* pathNode = (Struct_140d24cb0_v14*)stringNode;
            Struct_140d24cb0_v18* heldNode = unk10;
            if (--unk10->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)heldNode);
            unk10 = (Struct_140d24cb0_v18*)pathNode;
            if (--pathNode->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)pathNode);
            if (unk10->length)
                result = (*(void* (**)(void*, void*, unsigned char))(*(char**)result + 0x218))(result, &unk10, i);
            if (!result || !j)
                goto LABEL_30;
            cursor = j + 1;
        }
        if ((quiet & 4) == 0)
            GFxLogBase_GASEnvironment_LogError((long long)self, "Error: invalid path '%s'\n", **pathRef);
    LABEL_30: {
        Struct_140d24cb0_v18* lastRef = unk10;
        if (--unk10->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)lastRef);
    }
        return (GFxASCharacter*)result;
    }
}
