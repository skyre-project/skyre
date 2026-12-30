// name: scePad_EnumerateThread  // src: GUESS (confidence: medium) (thread that lists the HID devices and adds the new controllers)
// sub_140ea8ab0: HID gamepad enumeration thread (_beginthread proc started by sub_140ea5c00).
// While the run flag DAT_14327f863 is set it polls every 500 ms: enumerates HID device interfaces via SetupDi*,
// skips paths already open (sub_140ea8850) or recorded in a std::set<std::wstring> of rejected paths, opens each new
// device, reads its attributes / strings into a 0x1e8-byte device record and hands it to sub_140ea7b40, then starts
// a reader thread for it. On exit it clears the slot tables, destroys the set and calls _endthread.
// Allocation goes through the optional malloc/free hooks DAT_143280d98 / DAT_143280d90 (CRT fallback).
#include "types/Struct_140ea7b40.h"
#include <string.h>
#include <stdint.h>
#include <windows.h>
#include <setupapi.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ea8ab0_attrs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea8ab0_attrs {
    unsigned char _pad_0[0x8];
    unsigned int versionNumber;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140ea8ab0_mac: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ea8ab0_mac {
    unsigned char _pad_0[0x4];
    unsigned short unk04;  // 04
};
}

namespace {
// Struct_140ea8ab0_slot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea8ab0_slot {
    unsigned char _pad_0[0x8];
    void* path;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea8ab0_slot) == 0x10, "Struct_140ea8ab0_slot layout");
}

namespace {
// Struct_140ea8ab0_r: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140ea8ab0_r {
    unsigned char _pad_0[0x2];
    unsigned char version[0x6];  // 02  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x1E0];
};
static_assert(sizeof(Struct_140ea8ab0_r) == 0x1E8, "Struct_140ea8ab0_r layout");
}

namespace {
// Struct_140ea8ab0_t: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea8ab0_t {
    unsigned char _pad_0[0x4];
    int deviceId;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea8ab0_t) == 0x8, "Struct_140ea8ab0_t layout");
}

typedef void* (*AllocHook)(size_t);
typedef void (*FreeHook)(void*);
extern "C" AllocHook DAT_143280d98;
extern "C" FreeHook DAT_143280d90;

extern "C" unsigned char DAT_14327f862;  // reader threads allowed
extern "C" unsigned char DAT_14327f863;  // enumeration thread running
extern "C" unsigned char DAT_1420ce93c;
extern "C" char DAT_14327f870[];  // 8 known device records, stride 0x1e8
extern "C" char DAT_1432807f0[];  // 4 slots {u8 used; u8 mac[6]; pad; wchar_t* path}, stride 0x10
extern "C" char DAT_143280830[];  // 4 slots {u8 used; pad[3]; u32 id}, stride 8

// HID thunks (import_thunks.cpp maps these to hid.dll)
extern "C" unsigned char HidD_GetAttributes_b9424(HANDLE h, void* attrs);  // 1415b9424: HidD_GetAttributes
extern "C" void HidD_GetHidGuid_b942a(GUID* guid);  // 1415b942a: HidD_GetHidGuid
extern "C" unsigned char HidD_GetManufacturerString_b9448(HANDLE h, void* buf, unsigned long n);  // 1415b9448: HidD_GetManufacturerString
extern "C" unsigned char HidD_GetProductString_b944e(HANDLE h, void* buf, unsigned long n);  // 1415b944e: HidD_GetProductString
extern "C" unsigned char HidD_GetSerialNumberString_b9454(HANDLE h, void* buf, unsigned long n);  // 1415b9454: HidD_GetSerialNumberString

extern "C" __declspec(dllimport) uintptr_t __cdecl _beginthread(void(__cdecl*)(void*), unsigned, void*);
extern "C" __declspec(dllimport) void __cdecl _endthread(void);

extern "C" int scePad_IsInitialized();  // 140e7b0d0
extern "C" unsigned char sub_140ea9800();
extern "C" void libScePad_ForgetOtherPaths();  // 140ea7eb0
extern "C" void* std_Tree_BuyHead(long long heapOwner);  // 140ea59f0
extern "C" void* scePad_FindDeviceByPath(wchar_t* path);  // 140ea8850
extern "C" char* std_wstring_assign(char* target, unsigned short* Src);  // 140ea5710
extern "C" long long std_less_std_wstring_call(long long a1, char* leftStr, char* rightStr);  // 140ea5940
extern "C" char* std_map_std_wstring_Insert_unique(long long* map, char* out, char noDup, unsigned short* key, char unused);  // 140ea5450
extern "C" int crt_libpadGetBcd(unsigned short version);  // 140ea40b0
extern "C" unsigned char scePad_IsSupportedDevice(unsigned short vendor, unsigned short product, int version);  // 140ea4850
extern "C" unsigned char scePad_IsWirelessAdaptor(unsigned short vendor, unsigned short product);  // 140ea4820
extern "C" int ReadHidFeatureReport(void* HidDeviceObject, uint8_t* outBuf, uint8_t outLen, uint16_t reportLen);  // 140ea88b0
extern "C" long long scePad_LockDeviceTable(void);  // 140ea49b0
extern "C" void scePad_UnlockDeviceTable();  // 140ea49e0
extern "C" void* scePad_AddDevice(const char* descriptor, const wchar_t* a2, bool a3);  // 140ea7b40
extern "C" void libScePad_RememberThread(uintptr_t thread);  // 140ea6a40
extern "C" void pad_AdapterThread(void*);  // 140ea6a80
extern "C" void pad_ReadThread(void*);  // 140ea8040
extern "C" void std_Tree_Erase_a5aa0(long long heapOwner, char* a2);  // 140ea5aa0

namespace {

struct WStr {  // MSVC std::wstring
    union {
        wchar_t buf[8];
        wchar_t* ptr;
    };
    unsigned long long size;
    unsigned long long cap;
};

struct Node {  // std::_Tree_node<std::wstring>
    Node* left;
    Node* parent;
    Node* right;
    char color;
    char isnil;
    char pad[6];
    WStr val;
};

struct WSet {
    Node* head;
    unsigned long long size;
};

struct HidAttrs {  // HIDD_ATTRIBUTES
    unsigned long Size;
    unsigned short VendorID;
    unsigned short ProductID;
    unsigned short VersionNumber;
    unsigned short pad;
};

struct DevRec {  // 0x1e8
    char pad0[0x10];
    HANDLE handle;  // +0x10
    char pad18[8];
    unsigned short vendor;              // +0x20
    unsigned short product;             // +0x22
    int version;                        // +0x24
    unsigned char b28;                  // +0x28
    unsigned char mac[6];               // +0x29
    unsigned char b2f;                  // +0x2f
    char manufacturer[0x81];            // +0x30
    char productStr[0x81];              // +0xb1
    char serial[0x81];                  // +0x132
    char tail[0x1e8 - 0x1b3];
};

inline void hookFree(void* p) {
    if (g_scePad_Shutdown_data)
        g_scePad_Shutdown_data(p);
    else
        free(p);
}

inline void* hookAlloc(size_t n) {
    if (g_scePad_Shutdown_ptr)
        return g_scePad_Shutdown_ptr(n);
    return malloc(n);
}

void readStrings(DevRec* rec, HANDLE h, char* buf) {
    memset(rec->manufacturer, 0, 0x81);
    memset(buf, 0, 0x102);
    if (HidD_GetManufacturerString_b9448(h, buf, 0x102))
        memcpy(rec->manufacturer, buf, 0x81);
    memset(rec->productStr, 0, 0x81);
    memset(buf, 0, 0x102);
    if (HidD_GetProductString_b944e(h, buf, 0x102))
        memcpy(rec->productStr, buf, 0x81);
    memset(rec->serial, 0, 0x81);
    memset(buf, 0, 0x102);
    if (HidD_GetSerialNumberString_b9454(h, buf, 0x102))
        memcpy(rec->serial, buf, 0x81);
}

}  // namespace

extern "C" void sub_140ea8ab0(void* /*arg*/) {
    unsigned char first = 1;
    GUID hidGuid;
    memset(&hidGuid, 0, sizeof(hidGuid));
    HidD_GetHidGuid_b942a(&hidGuid);

    WSet rejected;
    rejected.head = 0;
    rejected.size = 0;
    rejected.head = (Node*)std_Tree_BuyHead((long long)&rejected);

    while (g_bPadEnumerateThreadRunning) {
        if (scePad_IsInitialized()) {
            bool go = true;
            if (!first) {
                if (!sub_140ea9800())
                    go = false;
                else
                    g_bPadFirstEnumerationActive = first;
            }
            if (go) {
                HDEVINFO devs = SetupDiGetClassDevsW(&hidGuid, 0, 0, 0x16);
                if (devs) {
                    DWORD index = 0;
                    if (!first) {
                        libScePad_ForgetOtherPaths();
                        g_PadOtherPaths[0x00] = first;
                        g_PadOtherPaths[0x10] = first;
                        g_PadOtherPaths[0x20] = first;
                        g_PadOtherPaths[0x30] = first;
                    }
                    while (g_bPadEnumerateThreadRunning) {
                        SP_DEVICE_INTERFACE_DATA did;
                        memset(&did, 0, sizeof(did));
                        did.cbSize = 0x20;
                        if (!SetupDiEnumDeviceInterfaces(devs, 0, &hidGuid, index, &did)) {
                            GetLastError();
                            break;
                        }
                        DWORD required = 0;
                        SetupDiGetDeviceInterfaceDetailW(devs, &did, 0, 0, &required, 0);
                        if (required) {
                            SP_DEVICE_INTERFACE_DETAIL_DATA_W* detail =
                                (SP_DEVICE_INTERFACE_DETAIL_DATA_W*)hookAlloc(required);
                            detail->cbSize = 8;
                            if (SetupDiGetDeviceInterfaceDetailW(devs, &did, detail, required, &required, 0)) {
                                wchar_t* path = detail->DevicePath;
                                // already known in the open-slot table?
                                Struct_140ea8ab0_slot* slot = (Struct_140ea8ab0_slot*)g_PadOtherPaths;
                                bool matched = false;
                                for (; (char*)slot < g_PadOtherPaths + 0x40; ++slot) {
                                    wchar_t* sp = (wchar_t*)slot->path;
                                    if (sp) {
                                        long long d = (char*)path - (char*)sp;
                                        int diff;
                                        unsigned short c;
                                        do {
                                            c = *(unsigned short*)((char*)sp + d);
                                            diff = *(unsigned short*)sp - c;
                                            if (diff)
                                                break;
                                            ++sp;
                                        } while (c);
                                        if (!diff) {
                                            matched = true;
                                            break;
                                        }
                                    }
                                }
                                if (matched) {
                                    if (!scePad_FindDeviceByPath(path))
                                        ((char*)slot)[0] = 1;
                                } else {
                                    bool isNew = false;
                                    if (!scePad_FindDeviceByPath(path)) {
                                        WStr key;
                                        char* k = std_wstring_assign((char*)&key, (unsigned short*)path);
                                        Node* head = rejected.head;
                                        Node* n = head->parent;
                                        Node* where = head;
                                        if (n->isnil) {
                                            isNew = true;
                                        } else {
                                            do {
                                                if ((unsigned char)std_less_std_wstring_call((long long)&rejected, (char*)&n->val, k)) {
                                                    n = n->right;
                                                } else {
                                                    where = n;
                                                    n = n->left;
                                                }
                                            } while (!n->isnil);
                                            if (where == head ||
                                                (unsigned char)std_less_std_wstring_call((long long)&rejected, k, (char*)&where->val))
                                                isNew = true;
                                        }
                                        if (key.cap >= 8 && key.ptr)
                                            hookFree(key.ptr);
                                        key.size = 0;
                                        key.cap = 7;
                                        key.buf[0] = 0;
                                    }
                                    if (isNew) {
                                        HANDLE h = CreateFileW(path, 0xC0000000, 3, 0, 3, 0, 0);
                                        if (h != INVALID_HANDLE_VALUE) {
                                            bool closeIt = true;
                                            bool reject = false;
                                            HidAttrs attrs;
                                            *(unsigned long long*)&attrs = 0;
                                            ((Struct_140ea8ab0_attrs*)(&attrs))->versionNumber = 0;
                                            attrs.Size = 0xc;
                                            if (!HidD_GetAttributes_b9424(h, &attrs)) {
                                                WStr tmp;
                                                char out[16];
                                                std_map_std_wstring_Insert_unique((long long*)&rejected, out, 0,
                                                                                  (unsigned short*)std_wstring_assign((char*)&tmp, (unsigned short*)path), first);
                                                if (tmp.cap >= 8 && tmp.ptr)
                                                    hookFree(tmp.ptr);
                                            } else {
                                                int version = crt_libpadGetBcd(attrs.VersionNumber);
                                                Struct_140ea7b40* dev = 0;
                                                bool haveDev = false;
                                                if (scePad_IsSupportedDevice(attrs.VendorID, attrs.ProductID, version)) {
                                                    if (!first) {
                                                        unsigned char mac[6];
                                                        alignas(16) DevRec rec;
                                                        if (ReadHidFeatureReport(h, mac, 6, 0x10) == 0) {
                                                            memset(&rec, 0, sizeof(rec));
                                                            unsigned char i = 0;
                                                            for (; i < 6; ++i)
                                                                if (mac[i])
                                                                    break;
                                                            bool fill = true;
                                                            if (i != 6) {
                                                                Struct_140ea8ab0_r* r = (Struct_140ea8ab0_r*)(g_PadDevices + 0x22);
                                                                for (; (char*)r < g_PadDevices + 8 * 0x1e8 + 0x22; ++r) {
                                                                    if (*(long long*)((char*)r - 0x22) &&
                                                                        scePad_IsSupportedDevice(*(unsigned short*)((char*)r - 2), *(unsigned short*)r,
                                                                                                 *(int*)r->version)) {
                                                                        unsigned char j = 0;
                                                                        for (; j < 6; ++j)
                                                                            if ((unsigned char)((char*)r)[j + 7] != mac[j])
                                                                                break;
                                                                        if (j == 6)
                                                                            break;
                                                                    }
                                                                }
                                                                if ((char*)r < g_PadDevices + 8 * 0x1e8 + 0x22) {
                                                                    // reconnect of a known pad: remember its path in a free slot
                                                                    fill = false;
                                                                    Struct_140ea8ab0_slot* s = (Struct_140ea8ab0_slot*)g_PadOtherPaths;
                                                                    for (; (char*)s < g_PadOtherPaths + 0x40; ++s)
                                                                        if (!s->path)
                                                                            break;
                                                                    if ((char*)s < g_PadOtherPaths + 0x40) {
                                                                        unsigned long long len = -1;
                                                                        do
                                                                            ++len;
                                                                        while (path[len]);
                                                                        ++len;
                                                                        void* p = hookAlloc(len * 2);
                                                                        s->path = p;
                                                                        if (p) {
                                                                            memset(p, 0, len * 2);
                                                                            wcsncpy_s((wchar_t*)s->path, len, detail->DevicePath, -1);
                                                                        }
                                                                        ((char*)s)[0] = 1;
                                                                        ((char*)s)[1] = mac[0];
                                                                        ((char*)s)[2] = mac[1];
                                                                        ((char*)s)[3] = mac[2];
                                                                        ((char*)s)[4] = mac[3];
                                                                        ((char*)s)[5] = mac[4];
                                                                        ((char*)s)[6] = mac[5];
                                                                    }
                                                                    CloseHandle(h);
                                                                    if (!scePad_LockDeviceTable()) {
                                                                        ((char*)r)[0xd] = 1;
                                                                        scePad_UnlockDeviceTable();
                                                                    }
                                                                    closeIt = false;
                                                                }
                                                            }
                                                            if (fill) {
                                                                rec.b28 = 0;
                                                                rec.b2f = 0;
                                                                rec.mac[0] = mac[0];
                                                                rec.mac[1] = mac[1];
                                                                rec.mac[2] = mac[2];
                                                                rec.mac[3] = mac[3];
                                                                rec.mac[4] = mac[4];
                                                                rec.mac[5] = mac[5];
                                                                rec.handle = h;
                                                                rec.vendor = attrs.VendorID;
                                                                rec.product = attrs.ProductID;
                                                                rec.version = version;
                                                                alignas(16) char buf[0x110];
                                                                readStrings(&rec, h, buf);
                                                                dev = (Struct_140ea7b40*)scePad_AddDevice((const char*)&rec, path, 1);
                                                                haveDev = true;
                                                            }
                                                        }
                                                    }
                                                    // first pass: close and skip
                                                } else if (scePad_IsWirelessAdaptor(attrs.VendorID, attrs.ProductID)) {
                                                    alignas(16) DevRec rec2;
                                                    memset(&rec2, 0, sizeof(rec2));
                                                    rec2.handle = h;
                                                    rec2.vendor = attrs.VendorID;
                                                    rec2.product = attrs.ProductID;
                                                    rec2.version = version;
                                                    rec2.b28 = 0;
                                                    rec2.b2f = 0;
                                                    *(unsigned int*)&rec2.mac[0] = 0;
                                                    ((Struct_140ea8ab0_mac*)rec2.mac)->unk04 = 0;
                                                    alignas(16) char buf2[0x110];
                                                    readStrings(&rec2, h, buf2);
                                                    dev = (Struct_140ea7b40*)scePad_AddDevice((const char*)&rec2, path, 0);
                                                    if (!first || dev) {
                                                        if (first) {
                                                            int id = dev->unk08;
                                                            Struct_140ea8ab0_t* t = (Struct_140ea8ab0_t*)g_PadFirstAdapters;
                                                            for (; (char*)t < g_PadFirstAdapters + 0x20; ++t)
                                                                if (!((char*)t)[0])
                                                                    break;
                                                            if ((char*)t < g_PadFirstAdapters + 0x20) {
                                                                t->deviceId = id;
                                                                ((char*)t)[0] = 1;
                                                            }
                                                        }
                                                        haveDev = true;
                                                    } else {
                                                        reject = true;
                                                    }
                                                } else {
                                                    reject = true;
                                                }
                                                if (haveDev) {
                                                    // LABEL_106
                                                    if (dev && g_bPadReadThreadsAllowed) {
                                                        void (*proc)(void*) =
                                                            scePad_IsWirelessAdaptor(dev->unk20,
                                                                          dev->unk22)
                                                                ? pad_AdapterThread
                                                                : pad_ReadThread;
                                                        if (g_bPadReadThreadsAllowed) {
                                                            uintptr_t th = _beginthread(proc, 0, dev);
                                                            dev->unk18 = th;
                                                            if (th != (uintptr_t)-1) {
                                                                libScePad_RememberThread(th);
                                                                closeIt = false;
                                                            }
                                                        }
                                                    } else {
                                                        reject = true;
                                                    }
                                                }
                                                if (reject) {
                                                    // LABEL_115
                                                    WStr tmp2;
                                                    char out2[16];
                                                    std_map_std_wstring_Insert_unique((long long*)&rejected, out2, 0,
                                                                                      (unsigned short*)std_wstring_assign((char*)&tmp2, (unsigned short*)path), first);
                                                    if (tmp2.cap >= 8 && tmp2.ptr)
                                                        hookFree(tmp2.ptr);
                                                }
                                            }
                                            if (closeIt)
                                                CloseHandle(h);
                                        }
                                    }
                                }
                            }
                            hookFree(detail);
                        }
                        ++index;
                    }
                    SetupDiDestroyDeviceInfoList(devs);
                    first = 0;
                }
            }
        }
        Sleep(0x1f4);
    }

    g_PadOtherPaths[0x00] = 0;
    g_PadOtherPaths[0x10] = 0;
    g_PadOtherPaths[0x20] = 0;
    g_PadOtherPaths[0x30] = 0;
    libScePad_ForgetOtherPaths();
    std_Tree_Erase_a5aa0((long long)&rejected, (char*)rejected.head->parent);
    rejected.head->parent = rejected.head;
    rejected.head->left = rejected.head;
    rejected.head->right = rejected.head;
    rejected.size = 0;
    if (rejected.head)
        hookFree(rejected.head);
    _endthread();
}
