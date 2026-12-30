// name: GFx_SpriteLoadMovie  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.700, 3 matched callees agree; declared void GFx_SpriteLoadMovie(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d584c0: dispatch on object's string-tag (GET/POST) and call sub_140d41da0 with the result.
#include "types/GASFnCall.h"
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140d584c0_v22_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d584c0_v22_2 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d584c0_v22_2) == 0x14, "Struct_140d584c0_v22_2 layout");
}

namespace {
// Struct_140d584c0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d584c0_v7 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d584c0_v7) == 0x14, "Struct_140d584c0_v7 layout");
}

namespace {
// Struct_140d584c0_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d584c0_v19 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d584c0_v19) == 0x18, "Struct_140d584c0_v19 layout");
}

namespace {
// Struct_140d584c0_v22: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d584c0_v22 {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d584c0_v22) == 0x18, "Struct_140d584c0_v22 layout");
}

struct Obj;
extern "C" void GASStringNode_ReleaseNode(struct Obj* o);  // 140d0a7e0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long GFx_SpriteGetTarget(char* self);  // 140d606c0
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" void GASString_ToLower(long long* in, long long* out);  // 140d0ac40
extern "C" void GFxMovieRoot_AddLoadQueueEntry(void* a, void* b, char* c, int d, long long e);  // 140d41da0
extern "C" char DAT_141a2b3ac[];
extern "C" char DAT_141a2b3b0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d584c0(GASFnCall* object /* src: GUESS (low) */) {
    long long ptarget = GFx_SpriteGetTarget((char*)object);
    if (ptarget) {
        int unk38 = object->NArgs;
        if (unk38 > 0) {
            int method = 0;
            if (unk38 > 1) {
                long long unk30 = (long long)object->Env;
                char* methodArgument = GASFnCall_Arg((char*)object, 1);
                long long methodText;
                Struct_140d584c0_v22_2* lowerCaseText;
                GASValue_ToStringImpl(methodArgument, &methodText, unk30, -1, 0);
                GASString_ToLower(&methodText, (long long*)&lowerCaseText);
                Struct_140d584c0_v7* rawMethodNode = (Struct_140d584c0_v7*)methodText;
                if (--rawMethodNode->refCount == 0)
                    GASStringNode_ReleaseNode((struct Obj*)rawMethodNode);
                Struct_140d584c0_v22* methodNode = (Struct_140d584c0_v22*)lowerCaseText;
                long long index = 0;
                char* unk00 = (char*)methodNode->chars;
                bool ok = true;
                while (1) {
                    char ch = unk00[index++];
                    if (ch != str_get[index - 1]) {
                        ok = false;
                        break;
                    }
                    if (index == 4) {
                        method = 1;
                        goto LABEL_16;
                    }
                }
                long long innerIndex = 0;
                while (1) {
                    char ch = unk00[innerIndex++];
                    ok = (ch == str_post[innerIndex - 1]);
                    if (ch != str_post[innerIndex - 1])
                        break;
                    if (innerIndex == 5) {
                        ok = (ch == str_post[4]);
                        break;
                    }
                }
                if (ok)
                    method = 2;
            LABEL_16:
                if (--lowerCaseText->refCount == 0)
                    GASStringNode_ReleaseNode((struct Obj*)methodNode);
            }
            long long environment = (long long)object->Env;
            char* urlArgument = GASFnCall_Arg((char*)object, 0);
            long long urlText;
            GASValue_ToStringImpl(urlArgument, &urlText, environment, -1, 0);
            char* urlChars = *(char**)urlText;
            long long movieRoot = (*(long long (**)(long long))(*(char**)ptarget + 0xa8))(ptarget);
            GFxMovieRoot_AddLoadQueueEntry((void*)movieRoot, (void*)ptarget, urlChars, method, 0);
            Struct_140d584c0_v19* urlNode = (Struct_140d584c0_v19*)urlText;
            if (--urlNode->refCount == 0)
                GASStringNode_ReleaseNode((struct Obj*)urlNode);
        }
    }
}
