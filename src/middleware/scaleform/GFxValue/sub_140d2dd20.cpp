// name: GASActionBuffer::ResolveFrameNumber  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.684, 3 matched callees agree; declared bool GASActionBuffer::ResolveFrameNumber(GASEnvironment *,GASValue const &,GFxASCharacter * *,unsigned int *))
// sub_140d2dd20: resolve frame label or number on target movieclip
#include "types/GASValue.h"
#include "types/GASActionBuffer.h"
#include "types/GFxASCharacter.h"
#include "types/GASEnvironment.h"
#include <stdint.h>

namespace {
// Struct_140d2dd20_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d2dd20_target {
    unsigned char _pad_0[0x280];
    unsigned char unk280[0x8];  // 280
};
}

namespace {
struct Obj {
    char pad[0x10];
    int32_t refCount;
};
struct Val {
    uint8_t type;
};
}

extern "C" int GASString_GetCharAt(char*** self, int index);  // 140d0a410
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" __int64* GASString_Substring(char*** stringHolder, __int64* outRef, int startIndex, int endIndex);  // 140d0ab60
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" GFxASCharacter* GASEnvironment_FindTarget(char* self, char*** pathRef, char quiet, long long a4);  // 140d24cb0

extern "C" bool sub_140d2dd20(GASActionBuffer* buffer /* src: GUESS (low) */, GASEnvironment* env, GASValue* val, void** outTarget, uint32_t* outFrame) {
    (void)(void*)buffer;
    bool ok = false;
    void* target = env->Target;
    uint8_t t = (uint8_t)(char)val->T;

    if (t == 5) {
        char** str = nullptr;
        char** prefix = nullptr;
        __int64 sub = 0;

        GASValue_ToStringImpl((char*)val, (long long*)&str, (long long)env, -1, 0);
        int i = 0;
        int len = GASString_GetLength((long long*)&str);
        if (len > 0) {
            while (GASString_GetCharAt(&str, i) != 0x3A) {
            next_char:
                if (++i >= len)
                    goto after_loop;
            }
            GASString_Substring(&str, (__int64*)&prefix, 0, i);
            target = GASEnvironment_FindTarget((char*)env, &prefix, 0, 0);
            if (!target) {
            release_prefix:
                Obj* p = (Obj*)prefix;
                if (--p->refCount == 0)
                    GASStringNode_ReleaseNode(p);
                goto next_char;
            }
            if (i >= len) {
                target = nullptr;
                goto release_prefix;
            }
            __int64* res = GASString_Substring(&str, &sub, i + 1, len + 1);
            char** newStr = (char**)*res;
            ++((Obj*)newStr)->refCount;
            {
                Obj* old = (Obj*)str;
                if (--old->refCount == 0)
                    GASStringNode_ReleaseNode(old);
            }
            {
                Obj* s = (Obj*)sub;
                str = newStr;
                if (--s->refCount == 0)
                    GASStringNode_ReleaseNode(s);
            }
            {
                Obj* p = (Obj*)prefix;
                if (--p->refCount == 0)
                    GASStringNode_ReleaseNode(p);
            }
        }
    after_loop:
        if (target) {
            typedef uint8_t(__fastcall * GetLabeledFrameFn)(void*, const char*, uint32_t*, uint8_t);
            GetLabeledFrameFn fn = *(GetLabeledFrameFn*)&((Struct_140d2dd20_target*)(*(char**)target))->unk280[0];
            if (fn(target, *str, outFrame, 1))
                ok = true;
        }
        {
            Obj* s = (Obj*)str;
            if (--s->refCount == 0)
                GASStringNode_ReleaseNode(s);
        }
        if (!ok)
            return ok;
    } else {
        if ((uint8_t)(t - 3) > 1u)
            return ok;
        double d = GASValue_ToNumber((Val*)val, (char*)env);
        ok = true;
        *outFrame = (uint32_t)(int32_t)(d - 1.0);
    }

    if (outTarget)
        *outTarget = target;
    return ok;
}
