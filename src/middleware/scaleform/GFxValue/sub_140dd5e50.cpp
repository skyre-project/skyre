// name: GFxIMEManager::SetCompositionPosition  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833; declared void GFxIMEManager::SetCompositionPosition(void))
// sub_140dd5e50: forward vfunc +0x358 on inner object (a1->+0x18->+8) with result of vfunc +0x2F8; else return a1->+0x18
#include "types/Struct_140dd4920.h"
#include "types/GFxIMEManager.h"

namespace {
// Struct_140dd5e50_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd5e50_unk18 {
    unsigned char _pad_0[0x8];
    char* activeTextField;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd5e50_unk18) == 0x10, "Struct_140dd5e50_unk18 layout");
}
extern "C" long long sub_140dd5e50(GFxIMEManager* imeManager /* src: GUESS (medium) */) {
    Struct_140dd4920* p = (Struct_140dd4920*)imeManager->pImpl;
    char* q = (char*)p->unk08;
    if (q) {
        long long v = (*(long long (**)(void*))(*(char**)q + 0x2F8))(q);
        q = ((Struct_140dd5e50_unk18*)imeManager->pImpl)->activeTextField;
        return (*(long long (**)(void*, long long))(*(char**)q + 0x358))(q, v);
    }
    return (long long)p;
}
