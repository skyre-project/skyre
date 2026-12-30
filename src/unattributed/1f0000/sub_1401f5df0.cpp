// name: RegisterAttachTechniques  // src: GUESS (confidence: medium) (builds four BGS attach-technique singletons with thread-safe guards, then inserts each key/object pa)
// sub_1401f5df0: registers the four BGS attach-technique singletons (ParticleArray, HavokGeometry,
// NamedNode, MultiTechnique). Under allocation tag 0x5f, each technique object and its
// BSFixedString key are lazily built as thread-safe statics living at retail addresses, then
// sub_140fe0290(&key, &object) adds the pair to the attach-technique registry.
#include "types/BGSMultiTechniqueAttach.h"
#include "global_names.h"  // global names
struct BSAttachTechniques__BSAttachTechnique;

namespace {
// Struct_1401f5df0_multiTech: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f5df0_multiTech {
    unsigned char _pad_0[0x38];
    unsigned char sentinel[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f5df0_multiTech) == 0x40, "Struct_1401f5df0_multiTech layout");
}

extern "C" __declspec(thread) unsigned tls_memContext;  // module TLS +0x768
extern "C" __declspec(thread) int _Init_thread_epoch;  // module TLS +0x2a08: _Init_thread_epoch

extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c: _Init_thread_header
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac: _Init_thread_footer
extern "C" int crt_atexit(void (*fn)());  // 1415a7930: atexit
extern "C" void* BSFixedString_ctor_b0f90(void* str, const char* s);  // 140eb0f90: BSFixedString ctor
extern "C" char BSAttachTechniques_Register(void* key, BSAttachTechniques__BSAttachTechnique* technique);  // 140fe0290: registry insert

// technique objects (vptr-only, except MultiTechnique)
extern "C" void* DAT_142079198;  // BGSParticleArrayAttach
extern "C" void* DAT_1420791a0;  // BGSHavokGeometryAttach
extern "C" void* DAT_1420791a8;  // BGSNamedNodeAttach
extern "C" char DAT_1420791b0[];  // BGSMultiTechniqueAttach
extern "C" char DAT_1417fc9e0[];  // BGSParticleArrayAttach vftable
extern "C" char DAT_1417fca68[];  // BGSHavokGeometryAttach vftable
extern "C" char DAT_1417fcae8[];  // BGSNamedNodeAttach vftable
extern "C" char DAT_1417fcb68[];  // BGSMultiTechniqueAttach vftable
// BSFixedString keys
extern "C" char DAT_1421a3da8[];
extern "C" char DAT_1421a3db8[];
extern "C" char DAT_1421a3dc8[];
extern "C" char DAT_1421a3dd8[];
// thread-safe-static guards
extern "C" int DAT_1421a3da0;
extern "C" int DAT_1421a3db0;
extern "C" int DAT_1421a3db4;
extern "C" int DAT_1421a3dc0;
extern "C" int DAT_1421a3dc4;
extern "C" int DAT_1421a3dd0;
extern "C" int DAT_1421a3dd4;
extern "C" int DAT_1421a3de0;
// atexit destructors
extern "C" void BGSParticleArrayAttach_AtExit();  // 1417417d0
extern "C" void AtExit_BSFixedString_41740();  // 141741740
extern "C" void BGSHavokGeometryAttach_AtExit();  // 141741750
extern "C" void AtExit_BSFixedString_41710();  // 141741710
extern "C" void BGSNamedNodeAttach_AtExit();  // 1417417c0
extern "C" void AtExit_BSFixedString_41730();  // 141741730
extern "C" void BGSMultiTechniqueAttach_StaticInit();  // 141741760
extern "C" void AtExit_BSFixedString_41720();  // 141741720

namespace {
struct TagScope {
    unsigned saved;  // src: GUESS (medium) previous TLS alloc tag, restored on scope exit
    __forceinline TagScope(unsigned tag /* src: GUESS (high) */) {
        saved = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope() { tls_memContext = saved; }
};

static __forceinline void InitKey(int* guard /* src: GUESS (high) */,
                                  void* key /* src: GUESS (high) */,
                                  const char* name /* src: GUESS (high) */,
                                  void (*dtor)() /* src: GUESS (high) */) {
    if (*guard > _Init_thread_epoch) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            BSFixedString_ctor_b0f90(key, name);
            crt_atexit(dtor);
            crt_Init_thread_footer(guard);
        }
    }
}

static __forceinline void InitVptr(int* guard /* src: GUESS (high) */,
                                   void** obj /* src: GUESS (high) */,
                                   char* vt /* src: GUESS (high) */,
                                   void (*dtor)() /* src: GUESS (high) */) {
    if (*guard > _Init_thread_epoch) {
        crt_Init_thread_header(guard);
        if (*guard == -1) {
            *obj = vt;
            crt_atexit(dtor);
            crt_Init_thread_footer(guard);
        }
    }
}
}  // namespace

extern "C" void sub_1401f5df0(void) {
    TagScope tag(0x5f);  // src: GUESS (medium) allocation tag for the attach-technique objects

    InitVptr(&BGSParticleArrayAttach_Instantiate_guard, &g_BGSParticleArrayAttach, BGSParticleArrayAttach_vftable, BGSParticleArrayAttach_AtExit);
    InitKey(&BGSParticleArrayAttach_Instantiate_guard_2, g_strPArrayOnHand, "PArrayOnHand", AtExit_BSFixedString_41740);
    BSAttachTechniques_Register(g_strPArrayOnHand, (BSAttachTechniques__BSAttachTechnique*)&g_BGSParticleArrayAttach);

    InitVptr(&engine_guard, &g_BGSHavokGeometryAttach, BGSHavokGeometryAttach_vftable, BGSHavokGeometryAttach_AtExit);
    InitKey(&engine_guard_2, g_strHavokGeometry, "HavokGeometry", AtExit_BSFixedString_41710);
    BSAttachTechniques_Register(g_strHavokGeometry, (BSAttachTechniques__BSAttachTechnique*)&g_BGSHavokGeometryAttach);

    InitVptr(&engine_guard_3, &g_BGSNamedNodeAttach, BGSNamedNodeAttach_vftable, BGSNamedNodeAttach_AtExit);
    InitKey(&engine_guard_4, g_strNamedNode, "NamedNode", AtExit_BSFixedString_41730);
    BSAttachTechniques_Register(g_strNamedNode, (BSAttachTechniques__BSAttachTechnique*)&g_BGSNamedNodeAttach);

    if (engine_guard_5 > _Init_thread_epoch) {
        crt_Init_thread_header(&engine_guard_5);
        if (engine_guard_5 == -1) {
            // Inline construction of BGSMultiTechniqueAttach: vptr, zeroed fields, self-pointing list head.
            BGSMultiTechniqueAttach* multiTech = (BGSMultiTechniqueAttach*)g_BGSMultiTechniqueAttach;  // src: GUESS (medium) MultiTechnique object being built
            *(char**)multiTech = BGSMultiTechniqueAttach_vftable;
            *(unsigned long long*)&multiTech->attachObjMap.capacity = 0;
            multiTech->attachObjMap.good = 0;
            multiTech->attachObjMap.sentinel = ((Struct_1401f5df0_multiTech*)multiTech)->sentinel;
            multiTech->attachObjMap.entries = nullptr;
            crt_atexit(BGSMultiTechniqueAttach_StaticInit);
            crt_Init_thread_footer(&engine_guard_5);
        }
    }
    InitKey(&engine_guard_6, g_strMultiTechnique, "MultiTechnique", AtExit_BSFixedString_41720);
    BSAttachTechniques_Register(g_strMultiTechnique, (BSAttachTechniques__BSAttachTechnique*)g_BGSMultiTechniqueAttach);
}
