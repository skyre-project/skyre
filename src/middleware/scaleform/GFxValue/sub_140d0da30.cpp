// name: GASValue::SetPropertyValue  // src: SCALEFORM_SDK (same string literals 0.645, 5 matched callees agree; declared void GASValue::SetPropertyValue(GASEnvironment *,GASObjectInterface *,GASValue const &))
// sub_140d0da30: setter dispatch with ctx buffer push/pop and "setter method is null" error path.
#include "types/GASEnvironment.h"
#include "types/GASObjectInterface.h"
#include "types/Struct_140d0da30.h"
#include "types/GASValue.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141a23588[];

extern "C" void* GASFnCall_dtor(char* self);  // 140cf3380
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASEnvironment_LogScriptError(char* self, const char* pfmt, ...);  // 140d2b910

namespace {
struct CtxGuard {
    void* vt;
    unsigned char* buf;
    void* a3;
    unsigned long long v16[2];
    unsigned char flag;
    char* ctx;
    int one;
    int val;
};
}

extern "C" void sub_140d0da30(GASValue* propertyValue /* src: GUESS (high) */, GASEnvironment* environment /* src: GUESS (high) */, GASObjectInterface* objectInterface /* src: GUESS (high) */, GASValue* newVal /* src: GUESS (low) */) {
    if (propertyValue->T == 9 && environment) {
        Struct_140d0da30* obj = (Struct_140d0da30*)propertyValue->payload;
        if (obj->setterFunction) {
            *(long long*)&*(void**)&environment->Stack += 0x20;
            char* p = (char*)(void*)environment->Stack;
            unsigned char buf[32];
            buf[0] = 0;
            if ((unsigned long long)p >= environment->Stack_pPageEnd) {
                GASPagedStack_GASValue_32_PushPage((long long*)&(void*)environment->Stack);
                p = (char*)(void*)environment->Stack;
            }
            GASValue_ctor_0b700(p, (char*)newVal);
            int edx = environment->Stack_Pages_Size;
            Struct_140d0da30* r8 = (Struct_140d0da30*)propertyValue->payload;
            long long rcx = (long long)(void*)environment->Stack - (long long)(uint64_t)environment->Stack_pPageStart;
            CtxGuard g;
            g.vt = GASFnCall_vftable;
            g.buf = buf;
            g.a3 = objectInterface;
            g.flag = 0;
            g.v16[0] = 0;
            g.v16[1] = 0;
            g.ctx = (char*)environment;
            g.one = 1;
            g.val = (int)(rcx >> 5) + 0x20 * edx - 0x20;
            (*(void (**)(void*, void*, void*, int))(*(char**)(r8->setterFunction) + 0x50))(
                r8->setterFunction, &g, r8->unk40, 0);
            GASFnCall_dtor((char*)&g);
            unsigned char* q = (unsigned char*)(void*)environment->Stack;
            if (*q >= 5) {
                GASValue_DropRefs(q);
                q = (unsigned char*)(void*)environment->Stack;
            }
            char* n = (char*)q - 0x20;
            *(void**)&environment->Stack = n;
            if ((unsigned long long)n < (uint64_t)environment->Stack_pPageStart)
                GASPagedStack_GASValue_32_PopPage((long long*)&(void*)environment->Stack);
            if (buf[0] >= 5)
                GASValue_DropRefs(buf);
        } else if ((*(unsigned char (**)(char*))(*(char**)environment + 8))((char*)environment)) {
            GASEnvironment_LogScriptError((char*)environment, "Error: setter method is null.");
        }
    }
}
