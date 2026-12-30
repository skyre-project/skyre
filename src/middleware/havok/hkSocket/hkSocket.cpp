// hkSocket: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkSocket.h
#include "types/hkSocket.h"
#include "global_names.h"  // global names
namespace {
// Struct_140ab83b0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ab83b0_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndFlags;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* hkSocketReaderAdapterVtbl;                        // 10  src: GUESS (medium)
    unsigned int readerMemFlags;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* readerSocket;                        // 20  src: GUESS (medium)
    void* hkSocketWriterAdapterVtbl;                        // 28  src: GUESS (medium)
    unsigned int writerMemFlags;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
    void* writerSocket;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ab83b0_obj) == 0x40, "Struct_140ab83b0_obj layout");
}
extern "C" char DAT_1419bfd18[];
extern "C" char DAT_1419bfc60[];
extern "C" char DAT_1419bfcc8[];
extern "C" char DAT_14325bb00;
extern "C" void (*DAT_1420be148)();

// sub_140ab83b0  name: hkSocket::hkSocket  // src: LE_MAP (??0hkSocket@@IAE@XZ, matched by the vtables it references: hkSocket,hkSocket::ReaderAdapter,hkSocket::WriterAdapter)
// sub_140ab83b0: hkSocket ctor (vtables, 0x1ffff fields, one-time init hook via DAT_1420be148)
void* hkSocket::Construct_140ab83b0() {
    SKD_FN(140ab83b0);
    Struct_140ab83b0_obj* self /* src: GUESS (high) */ = (Struct_140ab83b0_obj*)this;
    Struct_140ab83b0_obj* obj = self;  // src: GUESS (medium) byte view of the object for field offsets
    obj->memSizeAndFlags = 0x1ffff;
    obj->vtbl = hkSocket_vftable;
    obj->readerMemFlags = 0x1ffff;
    obj->hkSocketReaderAdapterVtbl = hkSocket_ReaderAdapter_vftable;
    obj->hkSocketWriterAdapterVtbl = hkSocket_WriterAdapter_vftable;
    obj->writerMemFlags = 0x1ffff;
    obj->readerSocket = self;
    obj->writerSocket = self;
    // run the one-time init hook only once per process
    if (!hkSocket_s_platformNetInitialized && hkSocket_s_platformNetInit) {
        hkSocket_s_platformNetInit();
        hkSocket_s_platformNetInitialized = 1;
    }
    return self;  // src: GUESS (low)
}
