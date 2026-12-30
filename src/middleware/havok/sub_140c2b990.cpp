// name: hkSerializeUtil::isLoadable  // src: HAVOK_SDK (declared in hkSerializeUtil.h; the format is known and its version is the current one or can be updated)
// locals: src: GUESS (confidence: medium) (named from their use)
// Guarded dispatch: vtable probe, helper checks on a tag word, cleanup on all exits; returns 0 or 1.
#include "global_names.h"  // global names
extern "C" void hkString_memCmp(char* a, char* b, char* c);  // 140aa5fe0
extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" void* GetGlobal_34220();  // 140b34220
extern "C" int* hkBinaryTagfileReader_DetectFormat(char* a, char* b);  // 140c68310
extern "C" void hkSerializeUtil_detectFormat(char* a, int* b);  // 140c2b6a0
extern "C" int hkString_strCmp(unsigned char* a, char* b);  // 140aa58f0
extern "C" void hkStringPtr_dtor(char* a);  // 140aa77d0
extern "C" char DAT_1420c2888[];
extern "C" char* DAT_1432738e0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c2b990(char* object /* src: GUESS (low) */) {
    // splitlocal_fix: retail stack record rsp+0x20..0x30 {kind +0x0, nameStr +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v11[0x0 + 0x10];
    using slf_v11_t0 = int;
    slf_v11_t0& kind = *reinterpret_cast<slf_v11_t0*>(slf_v11 + 0x0 + 0x0);
    static_assert(sizeof(slf_v11_t0) <= 0x8, "splitlocal_fix: kind overruns its retail slot");
    using slf_v11_t1 = long long;
    slf_v11_t1& nameStr = *reinterpret_cast<slf_v11_t1*>(slf_v11 + 0x0 + 0x8);
    static_assert(sizeof(slf_v11_t1) <= 0x8, "splitlocal_fix: nameStr overruns its retail slot");
    char headerText[24];
    union {
        char peekBuf;
        char v14_room[0x10];
    };  // stackobj: retail rsp0+0x8 next 0x20 room 0x20; sub_140c68310 touches 0x4 through it
    int order;
    int copy;
    char* factoryName;

    if (object && *(*(char* (**)(char*, char*))(*(char**)object + 0x18))(object, &peekBuf)) {
        if (*hkBinaryTagfileReader_DetectFormat(&peekBuf, object) > 1)
            return 1;
        hkStringPtr_ctor_a76c0((char*)&nameStr);
        hkSerializeUtil_detectFormat(object, &kind);
        copy = kind;
        if (kind == 2) {
            if (!((int (*)(char*, char*, unsigned))hkString_memCmp)(headerText, hkStructureLayout_HostLayoutRules, 4u)) {
                factoryName = (char*)GetGlobal_34220();
                if ((nameStr & ~1LL) == 0) {
                    order = -(factoryName != 0);
                    goto L11;
                }
                if (factoryName) {
                    order = hkString_strCmp((unsigned char*)(nameStr & ~1LL), factoryName);
                    goto L11;
                }
                goto L15;
            L11:
                if (!order)
                    goto L16;
                goto L15;
            L15:
                if ((*(int (**)(char*, int*))(*(char**)hkSingleton_hkSerializeDeprecated_s_instance + 0x20))(hkSingleton_hkSerializeDeprecated_s_instance, &kind))
                    goto L16;
                goto L17;
            }
            copy = kind;
        }
        if (copy != 3)
            goto L17;
        goto L15;
    L16:
        hkStringPtr_dtor((char*)&nameStr);
        return 1;
    L17:
        hkStringPtr_dtor((char*)&nameStr);
        return 0;
    }
    return 0;
}
