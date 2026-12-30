// name: std::use_facet<std::codecvt<char,char,int> >  // src: FO4_PDB (std::use_facet<std::codecvt<char,char,int> >, callgraph sim 0.78)
// sub_140a740a0: std::codecvt<char,char,_Mbstatet> facet-id lookup under _Lockit (locale cache).
#include "public_slots.h"
#include "global_names.h"  // global names

namespace {
struct Struct_140a740a0_cache;
}

namespace {
// Struct_140a740a0_cache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a740a0_cache {
    unsigned char _pad_0[0x10];
    void* facets;                        // 10  src: GUESS (medium)
    unsigned long long facetCount;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x4];
    char useGlobalLocale;  // 24  src: GUESS (medium)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_140a740a0_cache) == 0x28, "Struct_140a740a0_cache layout");
}

namespace {
// Struct_140a740a0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a740a0_ctx {
    unsigned char _pad_0[0x8];
    Struct_140a740a0_cache* cache;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a740a0_ctx) == 0x10, "Struct_140a740a0_ctx layout");
}

namespace {
// Struct_140a740a0_tlsCache: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a740a0_tlsCache {
    unsigned char _pad_0[0x10];
    void* facets;                        // 10  src: GUESS (medium)
    unsigned long long facetCount;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a740a0_tlsCache) == 0x20, "Struct_140a740a0_tlsCache layout");
}
extern "C" char DAT_1417c86f0[];  // MSVCP140.dll ??0_Lockit@std@@QEAA@H@Z
typedef void (*sub_10000000000000149_fn)(void*, int);
#define sub_10000000000000149 ((sub_10000000000000149_fn) * (void**)import_0_Lockit_std_QEAA_H_Z)
extern "C" char DAT_1417c86f8[];  // MSVCP140.dll ??1_Lockit@std@@QEAA@XZ
typedef void (*sub_1000000000000014a_fn)(void*);
#define sub_1000000000000014a ((sub_1000000000000014a_fn) * (void**)import_1_Lockit_std_QEAA_XZ)
extern "C" char DAT_1417c8708[];  // MSVCP140.dll ??Bid@locale@std@@QEAA_KXZ
typedef unsigned long long (*sub_1000000000000014c_fn)(void*);
#define sub_1000000000000014c ((sub_1000000000000014c_fn) * (void**)import_Bid_locale_std_QEAA_KXZ)
extern "C" char DAT_1417c8738[];  // MSVCP140.dll ?_Getcat@?$codecvt@DDU_Mbstatet@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z
typedef unsigned long long (*sub_10000000000000152_fn)(long long*, long long);
#define sub_10000000000000152 ((sub_10000000000000152_fn) * (void**)import_Getcat_codecvt_DDU_Mbstatet_std_SA_KPEAPEBVfacet_locale_2_PEBV42_Z)
extern "C" char DAT_1417c8ee0[];  // api-ms-win-crt-runtime-l1-1-0.dll abort
typedef void (*sub_10000000000000189_fn)(void);
#define sub_10000000000000189 ((sub_10000000000000189_fn) * (void**)import_abort)
extern "C" void* Getgloballocale_locale_std_CAPEAV_Locimp_12_XZ(void);  // 1415a6e42
extern "C" void* std_Facet_Register(void*);  // 1415a6e04
extern "C" void* DAT_1417c87a0;
extern "C" long long DAT_14325a7e8;

namespace {
struct LockitGuard {
    char d[8];  // src: GUESS (low) _Lockit storage bytes
    LockitGuard() { sub_10000000000000149(d, 0); }
    ~LockitGuard() { sub_1000000000000014a(d); }
};
}

extern "C" long long sub_140a740a0(Struct_140a740a0_ctx* ctx /* src: GUESS (low) */) {
    LockitGuard lk;  // src: GUESS (low) RAII lock for the locale cache
    long long cachedFacet = std_locale_facet_std_Facetptr_std_codecvt_char_char_int_Psave;  // src: GUESS (medium) global facet cache slot
    Struct_140a740a0_tlsCache* tlsCache;  // src: GUESS (low) per-thread cache table
    long long facetTmp;  // src: GUESS (low) facet pointer staging
    long long facet;  // src: GUESS (medium) facet found in cache
    unsigned long long catId = sub_1000000000000014c(import_id_codecvt_DDU_Mbstatet_std_2V0locale_2_A);  // src: GUESS (medium) category id from locale::id
    Struct_140a740a0_cache* cache = ctx->cache;  // src: GUESS (low) cache table owner
    if (catId >= cache->facetCount) {
        facet = 0;
    } else {
        facet = ((long long*)cache->facets)[catId];
        if (facet) goto L13;
    }
    if (!cache->useGlobalLocale) goto L8;
    tlsCache = (Struct_140a740a0_tlsCache*)Getgloballocale_locale_std_CAPEAV_Locimp_12_XZ();
    if (catId < tlsCache->facetCount)
        facet = ((long long*)tlsCache->facets)[catId];
L8:
    if (facet) goto L13;
    facet = cachedFacet;
    if (!cachedFacet) {
        if (sub_10000000000000152(&cachedFacet, (long long)ctx) == 0xFFFFFFFFFFFFFFFFull)
            sub_10000000000000189();
        facetTmp = cachedFacet;
        std_Facet_Register((void*)facetTmp);
        ((void (*)(long long))(*(StdLocaleFacet_vtbl**)facetTmp)->Incref)(facetTmp);  // class: GUESS (confidence: medium) (read, not recorded)
        facet = cachedFacet;
        std_locale_facet_std_Facetptr_std_codecvt_char_char_int_Psave = cachedFacet;
    }
L13:
    return facet;  // src: GUESS (low)
}
