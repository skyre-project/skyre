// bgs__saveload__Request: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bgs__saveload__Request.h
#include "types/bgs__saveload__Request.h"
#include "types/BSWin32SystemUtility.h"
#include "global_names.h"  // global names
extern "C" char DAT_14190b620[];
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void sub_141599520(void* a);
extern "C" void sub_141599530(void* a);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140632b30  name: BGSSaveLoadRequest::BGSSaveLoadRequest  // src: GUESS (confidence: medium) (sets vtable, flags and id fields on self; returns self; called from save/load request paths)
// sub_140632b30: bgs::saveload::Request ctor (vtbl, flags, id; conditional helper call on bit 30)
bgs__saveload__Request* bgs__saveload__Request::BGSSaveLoadRequest(int flags /* src: GUESS (medium) */, int id /* src: GUESS (medium) */) {
    SKD_FN(140632b30);
    this->_refCount = 0;
    *(void**)this = bgs_saveload_Request_vftable;
    this->requestFlags = flags;
    this->requestID = id;
    if ((flags & 0x40000000) != 0) {
        BSWin32SystemUtility* singleton = ((BSWin32SystemUtility * (*)(void*)) BSWin32SystemUtility_func)(this);  // src: GUESS (low)
        sub_141599520(singleton);
    }
    return this;  // src: GUESS (low)
}

// sub_140632b80  name: bgs::saveload::SaveOperationRequest::SaveOperationRequest  // src: GUESS (confidence: medium) (sets vtable on self, flag-gated notification path, sibling destructor named SaveOperationRequest)
// sub_140632b80: set Request vtable; if flag 0x40000000 at +0xC, call sub_141598ef0 then sub_141599530.
void** bgs__saveload__Request::SaveOperationRequest() {
    SKD_FN(140632b80);
    void** vtableRef = (void**)bgs_saveload_Request_vftable;  // src: GUESS (medium)
    try {
        *(void***)this = vtableRef;
        // flag bit 0x40000000 at +0xC requests the extra notification path
        if (this->requestFlags & 0x40000000) {
            BSWin32SystemUtility* util = BSWin32SystemUtility_func();  // src: GUESS (low)
            sub_141599530(util);
        }
    } catch (...) {
        throw;
    }
    return vtableRef;  // src: GUESS (low)
}

// sub_140632bc0  name: bgs::saveload::Request::~Request  // src: EXE (RTTI bgs::saveload::Request; scalar deleting destructor slot 0 of vtbl_14190b620)
// bgs::saveload::Request scalar deleting dtor: reset vptr, release helper, optional sized free (size 0x18).
bgs__saveload__Request* bgs__saveload__Request::Destruct_140632bc0(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140632bc0);
    try {
        *(void**)this = bgs_saveload_Request_vftable;
        // bit 30 at +0xC marks a member that must be released via the global helper
        if ((this->requestFlags & 0x40000000u) != 0) {
            BSWin32SystemUtility* utility = BSWin32SystemUtility_func();  // src: GUESS (medium)
            sub_141599530(utility);
        }
        // bit 0 of the flags requests the sized operator delete path
        if (deleteFlags & 1)
            operator_delete_sized(this, 0x18);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}
