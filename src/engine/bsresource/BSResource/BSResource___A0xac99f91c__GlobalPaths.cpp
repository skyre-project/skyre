// BSResource___A0xac99f91c__GlobalPaths: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource___A0xac99f91c__GlobalPaths.h
#include "types/BSResource__Location.h"
#include "types/BSResource___A0xac99f91c__GlobalPaths.h"
#include <string.h>
namespace {
struct Tgt {
    void** vt;
};
}

// sub_140ed12d0  name: BSResource::`anonymous namespace'::GlobalPaths::DoCreateAsyncStream  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140ed12d0 -- BSResource prefix-location forwarder: for each prefix string in the array at +0x18 (count +0x28) build
// prefix+name in a 0x104 buffer (strcpy_s/strcat_s) and call the inner location's vtable slot 0x20 on it; stops at the first
// non-zero result. If every prefix returned non-zero (or there are none) it finally tries the bare name (returns 2 if null).
int BSResource___A0xac99f91c__GlobalPaths::Lookup(const char* name, long long arg3 /* src: GUESS (low) forwarded to inner lookup */, long long arg4 /* src: GUESS (low) forwarded to inner lookup */, unsigned char arg5 /* src: GUESS (low) forwarded to inner lookup */) {
    SKD_FN(140ed12d0);
    typedef int (*Fn)(void*, const char*, long long, long long, unsigned char);
    char fullName[0x104];  // src: GUESS (medium) prefix+name scratch buffer
    unsigned prefixIdx = 0;  // src: GUESS (high) index into the prefix array
    int result = 1;  // src: GUESS (high) loop continues while the inner call returns 0
    if (this->prefixes.size != 0) {
        while (result) {
            strcpy_s(fullName, 0x104u, *(const char**)((char*)(*(void**)&this->prefixes) + 8ull * prefixIdx));
            strcat_s(fullName, 0x104u, name);
            void* innerLoc = this->innerLocation;  // src: GUESS (medium) inner location object
            result = (*(Fn*)(*(char**)innerLoc + 0x20))(innerLoc, fullName, arg3, arg4, arg5);
            prefixIdx++;
            if (prefixIdx >= this->prefixes.size) {
                if (!result) return result;
                goto bare;
            }
        }
    } else {
    bare:
        // Every prefixed attempt failed (or there were none): try the bare name.
        if (name) {
            void* innerLoc = this->innerLocation;  // src: GUESS (medium) inner location object
            return (*(Fn*)(*(char**)innerLoc + 0x20))(innerLoc, name, arg3, arg4, arg5);
        }
        return 2;
    }
    return result;
}

// sub_140ed15d0  name: BSResource::`anonymous namespace'::GlobalPaths::DoCreateStream  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_140ed15d0 -- BSResource prefix-location forwarder: for each prefix string in the array at +0x18 (count +0x28) build
// prefix+name in a 0x104 buffer (strcpy_s/strcat_s) and call the inner location's vtable slot 0x18 on it; stops at the first
// non-zero result. If every prefix returned non-zero (or there are none) it finally tries the bare name (returns 2 if null).
int BSResource___A0xac99f91c__GlobalPaths::OpenStream(const char* name /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */, long long extra /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140ed15d0);
    typedef int (*Fn)(void*, const char*, long long, long long, unsigned char);
    char buf[0x104];  // src: GUESS (medium) prefixed-name buffer
    unsigned prefixIndex = 0;  // src: GUESS (medium)
    int result = 1;  // src: GUESS (medium)
    if (this->prefixes.size != 0) {
        while (result) {
            strcpy_s(buf, 0x104u, ((const char**)(*(void**)&this->prefixes))[prefixIndex]);
            strcat_s(buf, 0x104u, name);
            void* inner = this->innerLocation;  // src: GUESS (medium) inner location object
            result = ((int (*)(void*, const char*, long long, long long, unsigned char))(*(const BSResource__Location_vtbl**)inner)->DoCreateStream)(inner, buf, ctx, extra, flag);  // class: RECORDED (receiver seen in the original game)
            prefixIndex++;
            if (prefixIndex >= this->prefixes.size) {
                if (!result) return result;
                goto bare;
            }
        }
    } else {
    bare:
        // Fallback: try the bare name, but only if one was given.
        if (name) {
            void* inner = this->innerLocation;  // src: GUESS (medium) inner location object
            return ((int (*)(void*, const char*, long long, long long, unsigned char))(*(const BSResource__Location_vtbl**)inner)->DoCreateStream)(inner, name, ctx, extra, flag);  // class: RECORDED (receiver seen in the original game)
        }
        return 2;
    }
    return result;
}

// sub_140ed1810  name: BSResource::`anonymous namespace'::GlobalPaths::DoDelete  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140ed1810 -- BSResource prefix-location forwarder (2-arg form): same prefix loop as sub_140ed12d0 but calls the inner
// location's vtable slot 0x40 with just the path (no null-name check).
int BSResource___A0xac99f91c__GlobalPaths::FindFile(const char* name /* src: GUESS (medium) */) {
    SKD_FN(140ed1810);
    typedef int (*Fn)(void*, const char*);
    char buf[0x104];  // src: GUESS (medium) -- assembled path (prefix + name)
    unsigned index = 0;  // src: GUESS (medium) -- prefix loop index
    int result = 1;  // src: GUESS (medium) -- last call's return value
    if (this->prefixes.size != 0) {
        while (result) {
            strcpy_s(buf, 0x104u, *(const char**)((char*)(*(void**)&this->prefixes) + 8ull * index));
            strcat_s(buf, 0x104u, name);
            void* inner = this->innerLocation;  // src: GUESS (medium) -- inner location object
            result = (*(Fn*)(*(char**)inner + 0x40))(inner, buf);
            index++;
            if (index >= this->prefixes.size) {
                if (!result) return result;
                goto bare;
            }
        }
    } else {
    bare:
        void* inner = this->innerLocation;  // src: GUESS (medium) -- inner location object
        return (*(Fn*)(*(char**)inner + 0x40))(inner, name);
    }
    return result;
}

// sub_140ed1a50  name: BSResource::`anonymous namespace'::GlobalPaths::DoGetInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x7 of BSResource::Location; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140ed1a50 -- BSResource::MergedLocation-style forwarder (object: +0x18 prefix-string array, +0x28 count, +0x30 target
// with vtable). Prepends each prefix to `name` in a 260-byte buffer (strcpy_s + strcat_s) and calls target vslot 7
// with it; stops at the first failure. With no prefixes (or after the last one succeeded) calls the target once more
// with `name` unchanged. Returns the last call's result.
int BSResource___A0xac99f91c__GlobalPaths::TryPrefixedOpen(const char* name /* src: GUESS (high) lookup name */, long long extra /* src: GUESS (low) passed through to target */) {
    SKD_FN(140ed1a50);
    unsigned index = 0;  // src: GUESS (high) loop index over prefixes
    int result = 1;  // src: GUESS (medium) result of the last target call
    if (this->prefixes.size) {
        char path[260];  // src: GUESS (medium) prefix + name buffer
        while (result) {
            strcpy_s(path, 0x104u, ((const char**)(*(void**)&this->prefixes))[index]);
            strcat_s(path, 0x104u, name);
            Tgt* t = (Tgt*)this->innerLocation;  // src: GUESS (medium) target object
            result = ((int (*)(Tgt*, const char*, long long))(*(const BSResource__Location_vtbl**)t)->DoGetInfo2)(t, path, extra);  // class: GUESS (confidence: medium) (read, not recorded)
            index++;
            if (index >= this->prefixes.size) {
                if (!result) return result;
                break;
            }
        }
        if (!result) return result;
    }
    Tgt* t = (Tgt*)this->innerLocation;  // src: GUESS (medium) target object
    return ((int (*)(Tgt*, const char*, long long))(*(const BSResource__Location_vtbl**)t)->DoGetInfo2)(t, name, extra);  // class: GUESS (confidence: medium) (read, not recorded)
}

// sub_140ed1b00  name: BSResource::`anonymous namespace'::GlobalPaths::DoGetInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x6 of BSResource::Location; 1 of 1 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140ed1b00 -- same prefix-merging forwarder as sub_140ed1a50 but with a 4-argument target call (vslot 6, +0x30):
// target(buf, a3, a4) for each prefix+name until one fails, then target(name, a3, a4).
int BSResource___A0xac99f91c__GlobalPaths::OpenResource(const char* name /* src: GUESS (medium) resource name */, long long arg3 /* src: GUESS (low) forwarded arg */, long long arg4 /* src: GUESS (low) forwarded arg */) {
    SKD_FN(140ed1b00);
    unsigned i = 0;  // src: GUESS (low) prefix index
    int result = 1;  // src: GUESS (medium) last call status
    if (this->prefixes.size) {
        char buf[260];  // src: GUESS (medium) prefix+name buffer
        while (result) {
            strcpy_s(buf, 0x104u, ((const char**)(*(void**)&this->prefixes))[i]);
            strcat_s(buf, 0x104u, name);
            Tgt* t = (Tgt*)this->innerLocation;  // src: GUESS (medium) call target
            result = ((int (*)(Tgt*, const char*, long long, long long))(*(const BSResource__Location_vtbl**)t)->DoGetInfo1)(t, buf, arg3, arg4);  // class: RECORDED (receiver seen in the original game)
            i++;
            if (i >= this->prefixes.size) {
                if (!result) return result;
                break;
            }
        }
        if (!result) return result;
    }
    Tgt* t = (Tgt*)this->innerLocation;
    return ((int (*)(Tgt*, const char*, long long, long long))(*(const BSResource__Location_vtbl**)t)->DoGetInfo1)(t, name, arg3, arg4);  // class: RECORDED (receiver seen in the original game)
}

// sub_140ed1e70  name: BSResource::`anonymous namespace'::GlobalPaths::DoTraversePrefix  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of BSResource::Location; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_140ed1e70 -- BSResource::MergedLocation-style forwarder (object: +0x18 prefix-string array, +0x28 count, +0x30 target
// with vtable). Prepends each prefix to `name` in a 260-byte buffer (strcpy_s + strcat_s) and calls target vslot 5
// with it; stops at the first failure. With no prefixes (or after the last one succeeded) calls the target once more
// with `name` unchanged. Returns the last call's result.
int BSResource___A0xac99f91c__GlobalPaths::OpenFile(const char* name, long long extra /* src: GUESS (low) */) {
    SKD_FN(140ed1e70);
    unsigned prefixIndex = 0;  // src: GUESS (high) (loop index over prefix array)
    int callResult = 1;  // src: GUESS (high) (holds last vslot 5 return value)
    if (this->prefixes.size) {
        char fullName[260];  // src: GUESS (medium) (prefix + name buffer)
        while (callResult) {
            strcpy_s(fullName, 0x104u, ((const char**)(*(void**)&this->prefixes))[prefixIndex]);
            strcat_s(fullName, 0x104u, name);
            Tgt* t = (Tgt*)this->innerLocation;
            callResult = ((int (*)(Tgt*, const char*, long long))(*(const BSResource__Location_vtbl**)t)->DoTraversePrefix)(t, fullName, extra);  // class: GUESS (confidence: medium) (read, not recorded)
            prefixIndex++;
            if (prefixIndex >= this->prefixes.size) {
                if (!callResult) return callResult;
                break;
            }
        }
        if (!callResult) return callResult;
    }
    Tgt* t = (Tgt*)this->innerLocation;
    return ((int (*)(Tgt*, const char*, long long))(*(const BSResource__Location_vtbl**)t)->DoTraversePrefix)(t, name, extra);  // class: GUESS (confidence: medium) (read, not recorded)
}
