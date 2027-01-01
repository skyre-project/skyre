// name: hkxMesh::UserChannelInfo::~UserChannelInfo  // src: EXE (RTTI: slot 0 of hkxMesh::UserChannelInfo's vtable, the deleting destructor)
// sub_140c482c0: member-pair teardown; flag bit0 gates TLS-vtable dispatch (bit2 -> sub_141177a80 path); returns self.
#include "types/hkxAttributeHolder.h"
#include "types/hkxMesh__UserChannelInfo.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkxAttributeHolder_dtor_a1fb0(hkxAttributeHolder* p);  // 140ca1fb0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140c482c0(hkxMesh__UserChannelInfo* channel /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    hkxMesh__UserChannelInfo* self = channel;
    hkStringPtr_dtor(&self->className);
    hkStringPtr_dtor(&self->name);
    hkxAttributeHolder_dtor_a1fb0(self);
    havok::FinishDelete(channel, deleteFlags, 0x30);
    return channel;
}
