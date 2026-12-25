// name: HandleFileRequestCommand  // src: GUESS (confidence: low) (third of the command handlers sub_140591080 tries in turn; commands 0x29 to 0x2B)
// sub_14059b9c0: command 0x29 returns a value from sub_14059d3d0; commands 0x2A and 0x2B look up the name in the argument block
// and request the named file from the global requester with id 0x12E or 0x12F. A result of -1 is reported to the log object at
// DAT_143211178 with code 2. Any other command is not handled here and the function returns false.

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {

// Struct_140591080_arguments: the argument block the command dispatcher passes; src: SHAPE (only the first field is read here, the rest is not known)
struct Struct_140591080_arguments {
    char** nameSlot;  // 00  // src: SHAPE (points at the name string pointer)
};
static_assert(offsetof(Struct_140591080_arguments, nameSlot) == 0x0, "Struct_140591080_arguments nameSlot offset");

// Struct_14059b9c0_control: the count block a shared pointer refers to; src: SHAPE (vtable, use count, weak count)
struct Struct_14059b9c0_control {
    void** vtbl;                        // 00  // slot 0 destroys the object, slot 1 deletes the block
    volatile long useCount;             // 08
    volatile long weakCount;            // 0C
};
static_assert(sizeof(Struct_14059b9c0_control) == 0x10, "Struct_14059b9c0_control layout");

// Struct_14059b9c0_shared: a shared pointer as sub_1405889f0 fills it; src: SHAPE (object and its count block)
struct Struct_14059b9c0_shared {
    void* object;                       // 00
    Struct_14059b9c0_control* control;  // 08
};
static_assert(sizeof(Struct_14059b9c0_shared) == 0x10, "Struct_14059b9c0_shared layout");

}  // namespace

extern "C" void FindContentFileByFullName(Struct_14059b9c0_shared* out, const char* name);  // 1405889f0
extern "C" long long BNETRequester_StartRequest_f6220(void* requester, unsigned int requestId, const void* id, Struct_14059b9c0_shared* file);  // 1405f6220
extern "C" unsigned long long DownloadQueue_Start(Struct_140591080_arguments* arguments);  // 14059d3d0
extern "C" void MarketplaceMenu_ShowError(void* self, unsigned int code);  // 14057f5d0

extern "C" void* DAT_1432049c0;  // the file requester
extern "C" void* DAT_143211178;  // the log object

namespace {

// Releases one reference to the count block; the object and then the block are freed when the last reference goes.
__forceinline void ReleaseShared(Struct_14059b9c0_control* control) {
    if (!control)
        return;
    if (_InterlockedDecrement(&control->useCount) != 0)
        return;
    ((void (*)(Struct_14059b9c0_control*))control->vtbl[0])(control);
    if (_InterlockedDecrement(&control->weakCount) == 0)
        ((void (*)(Struct_14059b9c0_control*))control->vtbl[1])(control);
}

// Looks the name up and asks the requester for the file with this request id; 0 when the lookup found nothing.
__forceinline long long RequestNamedFile(const char* name, unsigned int requestId) {
    Struct_14059b9c0_shared found;
    FindContentFileByFullName(&found, name);
    long long result = 0;
    if (found.object) {
        Struct_14059b9c0_shared request;
        request.object = nullptr;
        request.control = nullptr;
        if (found.control)
            _InterlockedIncrement(&found.control->useCount);
        request = found;
        result = BNETRequester_StartRequest_f6220(g_pRequester, requestId, name, &request);
    }
    ReleaseShared(found.control);
    return result;
}

}  // namespace

extern "C" bool sub_14059b9c0(unsigned int command /* src: GUESS (high) */, Struct_140591080_arguments* arguments /* src: GUESS (high) */) {
    unsigned long long result;
    if (command == 0x29) {
        result = DownloadQueue_Start(arguments);
    } else if (command == 0x2A) {
        result = RequestNamedFile(*arguments->nameSlot, 0x12E);
    } else if (command == 0x2B) {
        result = RequestNamedFile(*arguments->nameSlot, 0x12F);
    } else {
        return false;
    }
    if (result == 0xFFFFFFFFFFFFFFFFull && g_TextureCreator_StartImageCreationThread_ptr_2)
        MarketplaceMenu_ShowError(g_TextureCreator_StartImageCreationThread_ptr_2, 2);
    return true;
}
