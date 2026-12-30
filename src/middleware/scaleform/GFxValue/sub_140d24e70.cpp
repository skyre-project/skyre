// name: GASEnvironment::FindTargetByValue  // src: SCALEFORM_SDK (same string literals 0.734, 3 matched callees agree; declared GFxASCharacter * GASEnvironment::FindTargetByValue(GASValue const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Dispatch on value tag (7 -> direct, 5 -> resolve string/object + refcount release, else error log); sub_140d24e70
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"
#include "global_names.h"
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" long long GASEnvironment_FindTarget(void* a, long long** b, int c);  // 140d24cb0
extern "C" void GASEnvironment_LogScriptError(void* a, const char* s, void*, void*);  // 140d2b910
extern "C" char str_141a29590[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" GFxASCharacter* sub_140d24e70(GASEnvironment* self, GASValue* value, void* pfmt, void* errorExtra /* src: GUESS (high) */) {
    if (value->T == 7)
        return (GFxASCharacter*)GASValue_ToASCharacter((char*)value, self);
    if (value->T == 5) {
        long long* pathText;
        GASValue_ToStringImpl((char*)value, (long long*)&pathText, (long long)self, -1, 0);
        char* target = (char*)GASEnvironment_FindTarget(self, &pathText, 0);
        Obj* pathNode = (Obj*)pathText;
        if (--((int*)pathText)[4] == 0)
            GASStringNode_ReleaseNode(pathNode);
        return (GFxASCharacter*)target;
    }
    GASEnvironment_LogScriptError(self, str_ErrorInvalidMovieClipPathNeitherString, pfmt, errorExtra);
    return nullptr;
}
