// engine_views.h -- the first words of three engine objects, for small helpers that take an untyped pointer.
// OUR code, GPL-3.0-or-later. No other header is needed: code that includes types/ uses the classes themselves.
#pragma once

struct CountedObject {      // src: GUESS (confidence: medium) (what NiRefObject and BSHandleRefObject start with)
    void* vtable;           // 00
    long refCount;          // 08  (BSHandleRefObject: the low 10 bits)
};
struct HandleObject {       // src: GUESS (confidence: medium) (a TESObjectREFR: its BSHandleRefObject base is at +0x20)
    unsigned char form[0x20];
    CountedObject handle;   // 20
};
struct SpinLockWords {      // src: GUESS (confidence: medium) (BSSpinLock)
    unsigned owningThread;  // 00
    long lockCount;         // 04
};
struct RttiLink {           // src: COMMONLIB (NiRTTI: a class's name and the class it derives from; the struct's name is ours)
    const char* name;       // 00
    RttiLink* base;         // 08
};
