// name: select  // src: EXE (import thunk: jumps to ordinal 18 of WS2_32.dll, select, through the import table)
// sub_140eac75a: Winsock select import thunk

// Opaque_140eac75a_exceptfds: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eac75a_exceptfds;

// Opaque_140eac75a_readfds: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eac75a_readfds;

// Opaque_140eac75a_timeout: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eac75a_timeout;

// Opaque_140eac75a_writefds: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eac75a_writefds;

extern "C" __declspec(dllimport) int __stdcall select(
    int nfds,
    void* readfds,
    void* writefds,
    void* exceptfds,
    const void* timeout);

extern "C" int sub_140eac75a(
    int nfds,
    Opaque_140eac75a_readfds* readfds,
    Opaque_140eac75a_writefds* writefds,
    Opaque_140eac75a_exceptfds* exceptfds,
    const Opaque_140eac75a_timeout* timeout) {
    return select(nfds, readfds, writefds, exceptfds, timeout);
}
