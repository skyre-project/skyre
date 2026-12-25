// name: CreateDXGIFactory  // src: EXE (import thunk: jumps to CreateDXGIFactory of dxgi.dll through the import table)
// sub_1415b9472: import thunk for CreateDXGIFactory

// Opaque_1415b9472_ppFactory: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b9472_ppFactory;

// Opaque_1415b9472_riid: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b9472_riid;
extern "C" __declspec(dllimport) long __stdcall CreateDXGIFactory(const void* riid, void** ppFactory);

extern "C" long sub_1415b9472(const Opaque_1415b9472_riid* riid, Opaque_1415b9472_ppFactory* ppFactory) {
    return CreateDXGIFactory(riid, (void**)ppFactory);
}
