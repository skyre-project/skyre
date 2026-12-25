// name: D3D11CreateDeviceAndSwapChain  // src: EXE (import thunk: jumps to D3D11CreateDeviceAndSwapChain of d3d11.dll through the import table)
// sub_1415b9412: IAT jump thunk to D3D11CreateDeviceAndSwapChain
#include <windows.h>

// Opaque_1415b9412_pAdapter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b9412_pAdapter;

// Opaque_1415b9412_pFeatureLevel: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b9412_pFeatureLevel;

// Opaque_1415b9412_pFeatureLevels: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b9412_pFeatureLevels;

// Opaque_1415b9412_ppDevice: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b9412_ppDevice;

// Opaque_1415b9412_ppSwapChain: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415b9412_ppSwapChain;

extern "C" __declspec(dllimport) HRESULT __stdcall D3D11CreateDeviceAndSwapChain(
    void* pAdapter,
    unsigned int DriverType,
    HMODULE Software,
    unsigned int Flags,
    const void* pFeatureLevels,
    unsigned int FeatureLevels,
    unsigned int SDKVersion,
    const void* pSwapChainDesc,
    void** ppSwapChain,
    void** ppDevice,
    void* pFeatureLevel,
    void** ppImmediateContext);

extern "C" HRESULT sub_1415b9412(
    Opaque_1415b9412_pAdapter* pAdapter,
    unsigned int DriverType,
    HMODULE Software,
    unsigned int Flags,
    const Opaque_1415b9412_pFeatureLevels* pFeatureLevels,
    unsigned int FeatureLevels,
    unsigned int SDKVersion,
    const void* pSwapChainDesc,
    Opaque_1415b9412_ppSwapChain* ppSwapChain,
    Opaque_1415b9412_ppDevice* ppDevice,
    Opaque_1415b9412_pFeatureLevel* pFeatureLevel,
    void** ppImmediateContext) {
    return D3D11CreateDeviceAndSwapChain(
        pAdapter,
        DriverType,
        Software,
        Flags,
        pFeatureLevels,
        FeatureLevels,
        SDKVersion,
        pSwapChainDesc,
        (void**)ppSwapChain,
        (void**)ppDevice,
        pFeatureLevel,
        ppImmediateContext);
}
