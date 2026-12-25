// name: GFxMovieDefBindStates::GFxMovieDefBindStates  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.793; declared GFxMovieDefBindStates::GFxMovieDefBindStates(GFxStateBag *))
#include "types/GFxMovieDefBindStates.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3c2c0[];
extern "C" char DAT_141a3c2c8[];

extern "C" GFxMovieDefBindStates* sub_140df7780(GFxMovieDefBindStates* a1, void** a2) {
    unsigned long long buf[9];
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    buf[3] = 0;
    buf[4] = 0;
    buf[5] = 0;
    buf[6] = 0;
    buf[7] = 0;
    *(void* volatile*)a1 = GRefCountImplCore_vftable;
    a1->RefCount = 1;
    *(void**)a1 = DAT_141a3c2c0;
    a1->pFileOpener = 0;
    a1->pURLBulider = 0;
    a1->pImageCreator = 0;
    a1->pImportVisitor = 0;
    a1->pGradientParams = 0;
    a1->pFontPackParams = 0;
    a1->pPreprocessParams = 0;
    a1->pFontCompactorParams = 0;
    a1->pImagePackParams = 0;
    buf[8] = 0;
    (*(void (**)(void*, void*, void*, int))(*(char**)a2 + 0x20))(a2, buf, DAT_141a3c2c8, 9);

    unsigned long long old, v;
    old = (unsigned long long)a1->pFileOpener;
    v = buf[0];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&a1->pFileOpener = v;
    old = (unsigned long long)a1->pURLBulider;
    v = buf[1];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&a1->pURLBulider = v;
    old = (unsigned long long)a1->pImageCreator;
    v = buf[2];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&a1->pImageCreator = v;
    old = (unsigned long long)a1->pImportVisitor;
    v = buf[3];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&a1->pImportVisitor = v;
    old = (unsigned long long)a1->pGradientParams;
    v = buf[4];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&a1->pGradientParams = v;
    old = (unsigned long long)a1->pFontPackParams;
    v = buf[5];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&a1->pFontPackParams = v;
    old = (unsigned long long)a1->pPreprocessParams;
    v = buf[6];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&a1->pPreprocessParams = v;
    old = (unsigned long long)a1->pFontCompactorParams;
    v = buf[7];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&a1->pFontCompactorParams = v;
    old = (unsigned long long)a1->pImagePackParams;
    v = buf[8];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&a1->pImagePackParams = v;
    return a1;
}
