// name: GSubImageInfo::DeletingDestructorThunk  // src: GUESS (confidence: medium) (a thunk that adjusts this by -0x10 for a second base subobject and jumps to the scalar deleting destructor)
// sub_140e6c430: subtracts 0x10 from the object pointer and tail-jumps to sub_140e6c620, the scalar deleting destructor of GSubImageInfo.

// GSubImageInfo: the Scaleform image info class; this file only passes it on; src: SCALEFORM_SDK
struct GSubImageInfo;

// sub_140e6c620: GSubImageInfo scalar deleting destructor; retail reads only the object pointer, so this thunk passes one argument; src: SCALEFORM_SDK
extern "C" GSubImageInfo* GSubImageInfo_delete(GSubImageInfo* self /* src: SCALEFORM_SDK */);  // 140e6c620

extern "C" GSubImageInfo* sub_140e6c430(char* secondBase /* src: GUESS (high) (rcx: the subobject pointer, 0x10 past the GSubImageInfo start) */) {
    return GSubImageInfo_delete((GSubImageInfo*)(secondBase - 0x10));
}
