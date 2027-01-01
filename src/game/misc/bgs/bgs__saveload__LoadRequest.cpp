// bgs__saveload__LoadRequest: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bgs__saveload__LoadRequest.h
#include "types/bgs__saveload__Request.h"
#include "types/bgs__saveload__LoadRequest.h"
#include "global_names.h"  // global names

// Opaque_14062b950_movedPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062b950_movedPtr;
extern "C" bgs__saveload__Request* BGSSaveLoadRequest_ctor(bgs__saveload__Request*, int, int);  // 140632b30
extern "C" char DAT_14190ac08[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14062b950  name: bgs::saveload::LoadRequest::LoadRequest  // src: GUESS (confidence: high) (calls the Request constructor, sets the LoadRequest vtable, takes over the save file and two skip flags)
bgs__saveload__LoadRequest* bgs__saveload__LoadRequest::ctor(void** srcPtr /* src: GUESS (medium) */, int value /* src: GUESS (low) */, bool flag24 /* src: GUESS (low) */, bool flag25 /* src: GUESS (low) */) {
    SKD_FN(14062b950);
    BGSSaveLoadRequest_ctor(this, 0xD0000010u, 1);
    *(void**)this = bgs_saveload_LoadRequest_vftable;
    Opaque_14062b950_movedPtr* movedPtr = (Opaque_14062b950_movedPtr*)*srcPtr;  // src: GUESS (medium) pointer taken from *srcPtr
    *srcPtr = 0;  // ownership transferred out of the caller's slot
    *(void**)&this->saveFile = movedPtr;
    this->skipLoadOrderCheck = flag25;
    this->unk20 = value;
    this->skipMissingContentCheck = flag24;
    return this;
}

// sub_14062e200  name: bgs::saveload::LoadRequest::~LoadRequest  // src: GUESS (confidence: medium) (calls a teardown helper, then frees 0x28-byte object when bit 0 set; scalar deleting destructor patt)
// sub_14062e200: Destroys the object; the caller's flag says whether its memory is freed too.
bgs__saveload__LoadRequest* bgs__saveload__LoadRequest::Destruct_14062e200(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14062e200);
    this->SaveOperationRequest();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}
