// name: GASEnvironment::FindTarget  // src: SCALEFORM_SDK (same string literals 0.748, 1 matched callees agree; declared GFxASCharacter * GASEnvironment::FindTarget(GASString const &,unsigned int)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d24cb0: walk a '/'-separated path (with '..' handling) and resolve it through the object's vtable hooks; returns resolved node or 0.
#include "types/GFxASCharacter.h"
#include "types/GASStringNode.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d24cb0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d24cb0_unkF0 {
    unsigned char _pad_0[0x10];
    GASStringNode* emptyString;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x4E0];
    long long stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d24cb0_unkF0) == 0x500, "Struct_140d24cb0_unkF0 layout");
}

struct Obj;
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASStringManager_CreateStringNode_09c80(long long self, char* str);  // 140d09c80
extern "C" long long GFxLogBase_GASEnvironment_LogError(long long owner, const char* format, ...);  // 140d2b860

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxASCharacter* sub_140d24cb0(GASEnvironment* self, char*** pathRef /* src: GUESS (medium) */, char quiet /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (low) */) {
    (void)unusedArg;
    if (!((GASStringNode*)(*pathRef))->Size) {
        if (self->environmentFlags & 2)
            return nullptr;
        return (GFxASCharacter*)(*(void**)&self->Target);
    }
    {
        char* cursor = **pathRef;
        void* result = self->Target;
        GASStringNode* unk10 = ((Struct_140d24cb0_unkF0*)(*(int64_t*)&self->StringContext_pContext))->emptyString;
        ++*(int*)&unk10->RefCount;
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
            GASStringNode* stringNode;
            if (j)
                stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(unk4F8, cursor, j - cursor);
            else
                stringNode = (GASStringNode*)GASStringManager_CreateStringNode_09c80(unk4F8, cursor);
            (*(unsigned int*)&stringNode->RefCount) += 2;
            GASStringNode* pathNode = stringNode;
            GASStringNode* heldNode = unk10;
            if (--(*(unsigned int*)&unk10->RefCount) == 0)
                GASStringNode_ReleaseNode((Obj*)heldNode);
            unk10 = pathNode;
            if (--(*(unsigned int*)&pathNode->RefCount) == 0)
                GASStringNode_ReleaseNode((Obj*)pathNode);
            if ((*(int*)&unk10->Size))
                result = (*(void* (**)(void*, void*, unsigned char))(*(char**)result + 0x218))(result, &unk10, i);
            if (!result || !j)
                goto LABEL_30;
            cursor = j + 1;
        }
        if ((quiet & 4) == 0)
            GFxLogBase_GASEnvironment_LogError((long long)self, "Error: invalid path '%s'\n", **pathRef);
    LABEL_30: {
        GASStringNode* lastRef = unk10;
        if (--(*(unsigned int*)&unk10->RefCount) == 0)
            GASStringNode_ReleaseNode((Obj*)lastRef);
    }
        return (GFxASCharacter*)result;
    }
}
