// name: BSShaderManager::BSShaderManager  // src: LE_MAP (??0BSShaderManager@@AAE@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.0, 2.4 above the next one)
// sub_141020970: lazily CoCreateInstance's cached COM object, QI's the arg, reads a DWORD via vtable calls.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* DAT_1433364d8;
extern "C" char DAT_141a753d8[];
extern "C" char DAT_141a75d10[];
extern "C" char DAT_141a75d00[];

namespace {
// COM interfaces as the factory and the component info expose them; slot order matches the vtables
struct IUnknown_141020970 {
    virtual long __stdcall QueryInterface(const GUID& riid, void** ppvObject) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};
struct IComponentInfo_141020970 : IUnknown_141020970 {
    virtual long __stdcall GetComponentType(int* type) = 0;
};
struct IPixelFormatInfo_141020970 : IComponentInfo_141020970 {
    virtual long __stdcall GetCLSID(GUID* clsid) = 0;
    virtual long __stdcall GetSigningStatus(unsigned long* status) = 0;
    virtual long __stdcall GetAuthor(unsigned int cch, wchar_t* name, unsigned int* actual) = 0;
    virtual long __stdcall GetVendorGUID(GUID* guid) = 0;
    virtual long __stdcall GetVersion(unsigned int cch, wchar_t* name, unsigned int* actual) = 0;
    virtual long __stdcall GetSpecVersion(unsigned int cch, wchar_t* name, unsigned int* actual) = 0;
    virtual long __stdcall GetFriendlyName(unsigned int cch, wchar_t* name, unsigned int* actual) = 0;
    virtual long __stdcall GetFormatGUID(GUID* format) = 0;
    virtual long __stdcall GetColorContext(void** colorContext) = 0;
    virtual long __stdcall GetBitsPerPixel(unsigned int* bpp) = 0;
};
struct IImagingFactory_141020970 : IUnknown_141020970 {
    virtual long __stdcall CreateDecoderFromFilename(const wchar_t* name, const GUID* vendor, unsigned long access, int options, void** decoder) = 0;
    virtual long __stdcall CreateDecoderFromStream(void* stream, const GUID* vendor, int options, void** decoder) = 0;
    virtual long __stdcall CreateDecoderFromFileHandle(unsigned __int64 handle, const GUID* vendor, int options, void** decoder) = 0;
    virtual long __stdcall CreateComponentInfo(const GUID& clsid, IComponentInfo_141020970** info) = 0;
};

// holds a COM interface for the scope; the destructor releases it and clears the pointer
template <class T>
struct ComPtr_141020970 {
    T* ptr;
    explicit ComPtr_141020970(T* p = nullptr) : ptr(p) {}
    ~ComPtr_141020970() {
        if (ptr) {
            ptr->Release();
            ptr = nullptr;
        }
    }
    T* operator->() { return ptr; }
    T** out() { return &ptr; }
};

// the cached factory, created on first use; null if creation failed
inline IImagingFactory_141020970* GetFactory_141020970() {
    if (g_BSShaderManager_ctor_data)
        return (IImagingFactory_141020970*)g_BSShaderManager_ctor_data;
    long hr = CoCreateInstance(*(const GUID*)Table_MemoryManager_GetComInstance, nullptr, 1, *(const GUID*)Table_MemoryManager_GetComInstance_2, &g_BSShaderManager_ctor_data);
    if (hr < 0) {
        g_BSShaderManager_ctor_data = nullptr;
        return nullptr;
    }
    return (IImagingFactory_141020970*)g_BSShaderManager_ctor_data;
}
}

// body: MUDCRAB (unmapped/support/FreeFunction_1020970.cpp)
extern "C" size_t sub_141020970(const GUID& query /* src: GUESS (low) */) {
    IImagingFactory_141020970* factory = GetFactory_141020970();
    if (!factory)
        return 0;

    ComPtr_141020970<IComponentInfo_141020970> cinfo;
    if (factory->CreateComponentInfo(query, cinfo.out()) < 0)
        return 0;

    int type;
    if (cinfo->GetComponentType(&type) < 0)
        return 0;
    // only pixel formats (component type 0x20) have bits per pixel
    if (type != 0x20)
        return 0;

    ComPtr_141020970<IPixelFormatInfo_141020970> pfinfo;
    if (cinfo->QueryInterface(*(const GUID*)Table_DirectX_ResizeSeparateColorAndAlpha, reinterpret_cast<void**>(pfinfo.out())) < 0)
        return 0;

    unsigned int bpp;
    if (pfinfo->GetBitsPerPixel(&bpp) < 0)
        return 0;
    return bpp;
}
