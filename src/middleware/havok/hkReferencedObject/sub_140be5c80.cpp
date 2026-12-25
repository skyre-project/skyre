// name: BShkbUtils::LoadCharacterOfProject  // src: GUESS (confidence: medium) (loads the project's character file and gives its data to the character)
// sub_140be5c80 -- (ctx, desc, dst, ser): turn a descriptor into a scripting object: format the descriptor name
// (sub_140ec0e50) and, if it has parameters, ask the serializer (ser->vfunc[3]) to resolve it; on success build a
// 0x58-byte wrapper from the thread's scrap heap (TLS slot DAT_14325a844 +0x58), bind it (sub_140affcf0/sub_140affe70),
// store it into dst+0x50 replacing the previous one and finish with sub_140b2cae0(dst->+0x50, ser, desc->+0x50 & ~1).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbProjectStringData.h"
#include "types/hkbProjectData.h"
#include "types/hkbCharacter.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names
#include "types/hkbCharacterSetup.h"
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;
extern "C" char DAT_141b58020[];
extern "C" char DAT_14325c0c0[];
extern "C" void BShkbUtils_BuildResourcePath(void*, unsigned long long, void*);  // 140ec0e50
extern "C" void* hkbCharacterSetup_ctor_ffcf0(void*);  // 140affcf0
extern "C" void hkpPointToPathConstraintData_setPath(void*, void*);  // 140affe70
extern "C" void hkReferencedObject_RemoveReference(void*);  // 140aa2770
extern "C" void hkReferencedObject_AddReference(void*);  // 140aa26b0
extern "C" void sub_140b2cae0(void*, void*, unsigned long long);
struct Opaque_140be5c80_ctx;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140be5c80(Opaque_140be5c80_ctx* ctx, hkbProjectData* desc, hkbCharacter* dst, void** ser) {
    hkbProjectStringData* d = desc->stringData;
    struct {
        char buf[0x108];
        const char* name;
        int len;
    } s;
    s.name = 0;
    s.len = 0;
    BShkbUtils_BuildResourcePath(ctx, (unsigned long long)d->characterPath._data & ~1ull, &s);
    if (d->characterFilenames.size >= 1) {
        const char* nm = str_Empty_19;
        if (s.name != 0) nm = s.name;
        void* r = ((void* (*)(void*, const char*, unsigned long long, void*))VT_(ser, 0x18))(
            ser, nm, *(unsigned long long*)d->characterFilenames.data & ~1ull, DAT_14325c0c0);
        if (r != 0) {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* heap = tls->heap;
            char* mem = ((char* (*)(void*, unsigned))VT_(heap, 8))(heap, 0x58);
            *(unsigned short*)&((hkbCharacterSetup*)mem)->memSizeAndFlags = 0x58;
            void* w = hkbCharacterSetup_ctor_ffcf0(mem);
            hkpPointToPathConstraintData_setPath(w, r);
            hkReferencedObject_RemoveReference(r);
            if (w) hkReferencedObject_AddReference(w);
            if (dst->setup) hkReferencedObject_RemoveReference(dst->setup);
            (*(void**)&dst->setup) = w;
            hkReferencedObject_RemoveReference(w);
            GUARD(sub_140b2cae0((*(void**)&dst->setup), ser, (*(unsigned long long*)&d->animationPath._data) & ~1ull));
        }
    }
}
