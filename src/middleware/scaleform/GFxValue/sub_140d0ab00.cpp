// name: GASStringManager::SetLeakReportLog  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900; declared void GASStringManager::SetLeakReportLog(GFxLog *,char const *))
// sub_140d0ab00: swap refcounted pointer at +0x48 and forward string into sub_140cfd440(+0x50, s or Default)
#include "types/GASStringManager.h"
#include "global_names.h"  // global names
// Opaque_140d0ab00_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d0ab00_p;
// Opaque_140d0ab00_str: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d0ab00_str;
// Opaque_140d0ab00_old: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d0ab00_old;
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" char DAT_141b58020[];

extern "C" void sub_140d0ab00(GASStringManager* self, Opaque_140d0ab00_p* p, const char* s) {
    if (p)
        RefCountImpl_AddRef(p);
    Opaque_140d0ab00_old* old = (Opaque_140d0ab00_old*)(self->pLog);
    if (old)
        RefCountImpl_Release(old);
    *(void**)&self->pLog = p;
    Opaque_140d0ab00_str* str = (Opaque_140d0ab00_str*)(s ? s : (const char*)str_Empty_19);
    BSFixedString_Set(&self->FileName, (char*)str);
}
