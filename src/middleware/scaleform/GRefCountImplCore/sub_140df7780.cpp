// name: GFxMovieDefBindStates::GFxMovieDefBindStates  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.793; declared GFxMovieDefBindStates::GFxMovieDefBindStates(GFxStateBag *))
#include "types/GFxMovieDefBindStates.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3c2c0[];
extern "C" char DAT_141a3c2c8[];

extern "C" GFxMovieDefBindStates* sub_140df7780(GFxMovieDefBindStates* bindStates /* src: GUESS (medium) */, void** stateProvider /* src: GUESS (medium) */) {
    unsigned long long buf[9];
    buf[0] = 0;
    buf[1] = 0;
    buf[2] = 0;
    buf[3] = 0;
    buf[4] = 0;
    buf[5] = 0;
    buf[6] = 0;
    buf[7] = 0;
    *(void* volatile*)bindStates = GRefCountImplCore_vftable;
    bindStates->RefCount = 1;
    *(void**)bindStates = DAT_141a3c2c0;
    bindStates->pFileOpener = 0;
    bindStates->pURLBulider = 0;
    bindStates->pImageCreator = 0;
    bindStates->pImportVisitor = 0;
    bindStates->pGradientParams = 0;
    bindStates->pFontPackParams = 0;
    bindStates->pPreprocessParams = 0;
    bindStates->pFontCompactorParams = 0;
    bindStates->pImagePackParams = 0;
    buf[8] = 0;
    (*(void (**)(void*, void*, void*, int))(*(char**)stateProvider + 0x20))(stateProvider, buf, DAT_141a3c2c8, 9);

    unsigned long long old, v;
    old = (unsigned long long)bindStates->pFileOpener;
    v = buf[0];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&bindStates->pFileOpener = v;
    old = (unsigned long long)bindStates->pURLBulider;
    v = buf[1];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&bindStates->pURLBulider = v;
    old = (unsigned long long)bindStates->pImageCreator;
    v = buf[2];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&bindStates->pImageCreator = v;
    old = (unsigned long long)bindStates->pImportVisitor;
    v = buf[3];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&bindStates->pImportVisitor = v;
    old = (unsigned long long)bindStates->pGradientParams;
    v = buf[4];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&bindStates->pGradientParams = v;
    old = (unsigned long long)bindStates->pFontPackParams;
    v = buf[5];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&bindStates->pFontPackParams = v;
    old = (unsigned long long)bindStates->pPreprocessParams;
    v = buf[6];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&bindStates->pPreprocessParams = v;
    old = (unsigned long long)bindStates->pFontCompactorParams;
    v = buf[7];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&bindStates->pFontCompactorParams = v;
    old = (unsigned long long)bindStates->pImagePackParams;
    v = buf[8];
    if (old) RefCountImpl_Release((void*)old);
    *(unsigned long long*)&bindStates->pImagePackParams = v;
    return bindStates;
}
