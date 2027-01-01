// name: MarketplaceContent_RequestRefresh  // src: GUESS (confidence: low) (looks the content up and sends request 0xDF or 0xD8 with its id)
// sub_1405ab700: dispatches on object at a1->vfn, builds key strings and calls factory 0xdf/0xd8.
#include "types/BSPlatform__ContentId.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405ab700_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ab700_v {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
    char* unk10;                        // 10
    unsigned char _pad_18[0x8];
    char* unk20;  // 20
    unsigned char _pad_28[0x8];
    char* unk30;  // 30
    unsigned char _pad_38[0x8];
    char* unk40;  // 40
    unsigned char _pad_48[0x20];
    void* unk68;  // 68
};
static_assert(sizeof(Struct_1405ab700_v) == 0x70, "Struct_1405ab700_v layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* FindMarketplaceContent(BSPlatform__ContentId* obj);
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" long long BNETRequester_StartRequest_f55d0(void* mgr, unsigned id, void* key, const char* a, const char* b, unsigned c);  // 1405f55d0
extern "C" long long BNETRequester_StartRequest_f54f0(void* mgr, unsigned id, void* key, void* h);  // 1405f54f0
extern "C" long long BNETRequester_StartRequest_f4380(void* mgr, unsigned id, const char* s, void* clo);  // 1405f4380
extern "C" long long BSPlatform_BSBethesdaPlatform_UpdateContentPreference_54e20(char* self, char* a2, char* callbackHolder);  // 141254e20
extern "C" void* DAT_1432049c0;
extern "C" char DAT_141b58020[];

namespace {
struct Key {
    int a;
    int b;
    void* s1;
    int n1;
    void* s2;
    int n2;
    ~Key() { BSPlatform_ContentId_dtor((char*)this); }
};
struct Clo {
    void* fn;
    unsigned z;
};
}

extern "C" long long sub_1405ab700(BSPlatform__ContentId* key /* src: GUESS (low) */) {
    Struct_1405ab700_v* v = (Struct_1405ab700_v*)FindMarketplaceContent(key);
    if (!v)
        return -1;
    if ((*(unsigned char (**)(void*))(*(char**)v + 0x28))(v)) {
        Key k;
        k.a = v->unk08;
        k.b = v->unk0C;
        k.s1 = 0;
        k.n1 = 0;
        const char* t1 = v->unk10;
        const char* s1 = t1 ? t1 : str_Empty_19;
        BSString_Set_0d710((BSStr*)&k.s1, s1, 0);
        k.s2 = 0;
        k.n2 = 0;
        const char* t2 = v->unk20;
        const char* s2 = t2 ? t2 : str_Empty_19;
        BSString_Set_0d710((BSStr*)&k.s2, s2, 0);
        const char* t4 = v->unk40;
        const char* c = t4 ? t4 : str_Empty_19;
        const char* t3 = v->unk30;
        const char* d = t3 ? t3 : str_Empty_19;
        long long r = BNETRequester_StartRequest_f55d0(g_pRequester, 0xdf, &k, d, c, 0);
        BSPlatform_ContentId_dtor((char*)&k);
        return r;
    } else if (v->unk68) {
        void* h = v->unk68;
        Key k;
        k.a = v->unk08;
        k.b = v->unk0C;
        k.s1 = 0;
        k.n1 = 0;
        const char* t1 = v->unk10;
        const char* s1 = t1 ? t1 : str_Empty_19;
        BSString_Set_0d710((BSStr*)&k.s1, s1, 0);
        k.s2 = 0;
        k.n2 = 0;
        const char* t2 = v->unk20;
        const char* s2 = t2 ? t2 : str_Empty_19;
        BSString_Set_0d710((BSStr*)&k.s2, s2, 0);
        long long r = BNETRequester_StartRequest_f54f0(g_pRequester, 0xd8, &k, h);
        BSPlatform_ContentId_dtor((char*)&k);
        return r;
    } else {
        Clo c;
        c.fn = reinterpret_cast<void*>(BSPlatform_BSBethesdaPlatform_UpdateContentPreference_54e20);
        c.z = 0;
        const char* t = (const char*)key->contentPath;
        const char* s = t ? t : str_Empty_19;
        return BNETRequester_StartRequest_f4380(g_pRequester, 0xd8, s, &c);
    }
}
