// public_slots.h -- vtable slot names of public interfaces the engine calls through raw slots, besides Direct3D 11 (d3d11_slots.h).
// SPDX-License-Identifier: GPL-3.0-or-later
//
// Names and order are those of the public headers named at each table (method names only: facts of a public interface). Slot types are void*:
// every call keeps its own signature,
//     ((unsigned long (*)(void*))(*(IUnknown_vtbl**)buffer)->Release)(buffer);
#pragma once

// unknwn.h: every COM object; used where only the reference count is touched
struct IUnknown_vtbl {
    /* 000 */ void* QueryInterface;
    /* 001 */ void* AddRef;
    /* 002 */ void* Release;
};

// dinput.h
struct IDirectInput8A_vtbl {
    /* 000 */ void* QueryInterface;
    /* 001 */ void* AddRef;
    /* 002 */ void* Release;
    /* 003 */ void* CreateDevice;
    /* 004 */ void* EnumDevices;
    /* 005 */ void* GetDeviceStatus;
    /* 006 */ void* RunControlPanel;
    /* 007 */ void* Initialize;
    /* 008 */ void* FindDevice;
    /* 009 */ void* EnumDevicesBySemantics;
    /* 00A */ void* ConfigureDevices;
};

// dinput.h
struct IDirectInputDevice8A_vtbl {
    /* 000 */ void* QueryInterface;
    /* 001 */ void* AddRef;
    /* 002 */ void* Release;
    /* 003 */ void* GetCapabilities;
    /* 004 */ void* EnumObjects;
    /* 005 */ void* GetProperty;
    /* 006 */ void* SetProperty;
    /* 007 */ void* Acquire;
    /* 008 */ void* Unacquire;
    /* 009 */ void* GetDeviceState;
    /* 00A */ void* GetDeviceData;
    /* 00B */ void* SetDataFormat;
    /* 00C */ void* SetEventNotification;
    /* 00D */ void* SetCooperativeLevel;
    /* 00E */ void* GetObjectInfo;
    /* 00F */ void* GetDeviceInfo;
    /* 010 */ void* RunControlPanel;
    /* 011 */ void* Initialize;
    /* 012 */ void* CreateEffect;
    /* 013 */ void* EnumEffects;
    /* 014 */ void* GetEffectInfo;
    /* 015 */ void* GetForceFeedbackState;
    /* 016 */ void* SendForceFeedbackCommand;
    /* 017 */ void* EnumCreatedEffectObjects;
    /* 018 */ void* Escape;
    /* 019 */ void* Poll;
    /* 01A */ void* SendDeviceData;
    /* 01B */ void* EnumEffectsInFile;
    /* 01C */ void* WriteEffectToFile;
    /* 01D */ void* BuildActionMap;
    /* 01E */ void* SetActionMap;
    /* 01F */ void* GetImageInfo;
};

// xaudio2.h (no COM object: no IUnknown in front)
struct IXAudio2Voice_vtbl {
    /* 000 */ void* GetVoiceDetails;
    /* 001 */ void* SetOutputVoices;
    /* 002 */ void* SetEffectChain;
    /* 003 */ void* EnableEffect;
    /* 004 */ void* DisableEffect;
    /* 005 */ void* GetEffectState;
    /* 006 */ void* SetEffectParameters;
    /* 007 */ void* GetEffectParameters;
    /* 008 */ void* SetFilterParameters;
    /* 009 */ void* GetFilterParameters;
    /* 00A */ void* SetOutputFilterParameters;
    /* 00B */ void* GetOutputFilterParameters;
    /* 00C */ void* SetVolume;
    /* 00D */ void* GetVolume;
    /* 00E */ void* SetChannelVolumes;
    /* 00F */ void* GetChannelVolumes;
    /* 010 */ void* SetOutputMatrix;
    /* 011 */ void* GetOutputMatrix;
    /* 012 */ void* DestroyVoice;
};

// xaudio2.h
struct IXAudio2SourceVoice_vtbl {
    /* 000 */ void* GetVoiceDetails;
    /* 001 */ void* SetOutputVoices;
    /* 002 */ void* SetEffectChain;
    /* 003 */ void* EnableEffect;
    /* 004 */ void* DisableEffect;
    /* 005 */ void* GetEffectState;
    /* 006 */ void* SetEffectParameters;
    /* 007 */ void* GetEffectParameters;
    /* 008 */ void* SetFilterParameters;
    /* 009 */ void* GetFilterParameters;
    /* 00A */ void* SetOutputFilterParameters;
    /* 00B */ void* GetOutputFilterParameters;
    /* 00C */ void* SetVolume;
    /* 00D */ void* GetVolume;
    /* 00E */ void* SetChannelVolumes;
    /* 00F */ void* GetChannelVolumes;
    /* 010 */ void* SetOutputMatrix;
    /* 011 */ void* GetOutputMatrix;
    /* 012 */ void* DestroyVoice;
    /* 013 */ void* Start;
    /* 014 */ void* Stop;
    /* 015 */ void* SubmitSourceBuffer;
    /* 016 */ void* FlushSourceBuffers;
    /* 017 */ void* Discontinuity;
    /* 018 */ void* ExitLoop;
    /* 019 */ void* GetState;
    /* 01A */ void* SetFrequencyRatio;
    /* 01B */ void* GetFrequencyRatio;
    /* 01C */ void* SetSourceSampleRate;
};

// dxgi.h; the first seven slots are those of IDXGIObject
struct IDXGIFactory_vtbl {
    void* unused_00[7];
    /* 007 */ void* EnumAdapters;
    /* 008 */ void* MakeWindowAssociation;
};

struct IDXGIAdapter_vtbl {
    void* unused_00[7];
    /* 007 */ void* EnumOutputs;
};

struct IDXGIOutput_vtbl {
    void* unused_00[7];
    /* 007 */ void* GetDesc;
    /* 008 */ void* GetDisplayModeList;
};

// d3d11sdklayers.h
struct ID3D11InfoQueue_vtbl {
    void* unused_00[12];
    /* 00C */ void* AddStorageFilterEntries;
    void* unused_0D[18];
    /* 01F */ void* SetBreakOnSeverity;
};

// dxgi.h
struct IDXGISwapChain_vtbl {
    /* 000 */ void* QueryInterface;
    /* 001 */ void* AddRef;
    /* 002 */ void* Release;
    /* 003 */ void* SetPrivateData;
    /* 004 */ void* SetPrivateDataInterface;
    /* 005 */ void* GetPrivateData;
    /* 006 */ void* GetParent;
    /* 007 */ void* GetDevice;
    /* 008 */ void* Present;
    /* 009 */ void* GetBuffer;
    /* 00A */ void* SetFullscreenState;
    /* 00B */ void* GetFullscreenState;
    /* 00C */ void* GetDesc;
    /* 00D */ void* ResizeBuffers;
    /* 00E */ void* ResizeTarget;
    /* 00F */ void* GetContainingOutput;
    /* 010 */ void* GetFrameStatistics;
    /* 011 */ void* GetLastPresentCount;
};

// XAudio2.h of the DirectX SDK (version 2.7, the last one that was a COM object)
struct IXAudio2_vtbl {
    /* 000 */ void* QueryInterface;
    /* 001 */ void* AddRef;
    /* 002 */ void* Release;
    /* 003 */ void* GetDeviceCount;
    /* 004 */ void* GetDeviceDetails;
    /* 005 */ void* Initialize;
    /* 006 */ void* RegisterForCallbacks;
    /* 007 */ void* UnregisterForCallbacks;
    /* 008 */ void* CreateSourceVoice;
    /* 009 */ void* CreateSubmixVoice;
    /* 00A */ void* CreateMasteringVoice;
    /* 00B */ void* StartEngine;
    /* 00C */ void* StopEngine;
    /* 00D */ void* CommitChanges;
    /* 00E */ void* GetPerformanceData;
    /* 00F */ void* SetDebugConfiguration;
};

// d3d11.h: the part all views share
struct ID3D11View_vtbl {
    /* 000 */ void* QueryInterface;
    /* 001 */ void* AddRef;
    /* 002 */ void* Release;
    /* 003 */ void* GetDevice;
    /* 004 */ void* GetPrivateData;
    /* 005 */ void* SetPrivateData;
    /* 006 */ void* SetPrivateDataInterface;
    /* 007 */ void* GetResource;
};

// d3d11.h
struct ID3D11Texture2D_vtbl {
    /* 000 */ void* QueryInterface;
    /* 001 */ void* AddRef;
    /* 002 */ void* Release;
    /* 003 */ void* GetDevice;
    /* 004 */ void* GetPrivateData;
    /* 005 */ void* SetPrivateData;
    /* 006 */ void* SetPrivateDataInterface;
    /* 007 */ void* GetType;
    /* 008 */ void* SetEvictionPriority;
    /* 009 */ void* GetEvictionPriority;
    /* 00A */ void* GetDesc;
};

// Steamworks API; only the slots the engine calls
struct ISteamClient_vtbl {
    /* 000 */ void* CreateSteamPipe;
    void* unused_01[8];
    /* 009 */ void* GetISteamUtils;
};

// Steamworks API; only the slots the engine calls
struct ISteamUser_vtbl {
    void* unused_00[1];
    /* 001 */ void* BLoggedOn;
    void* unused_02[18];
    /* 014 */ void* RequestEncryptedAppTicket;
    /* 015 */ void* GetEncryptedAppTicket;
};

// Steamworks API; only the slots the engine calls
struct ISteamUtils_vtbl {
    void* unused_00[4];
    /* 004 */ void* GetIPCountry;
    void* unused_05[29];
    /* 022 */ void* IsSteamRunningOnSteamDeck;
};

// Steamworks API; only the slots the engine calls
struct ISteamApps_vtbl {
    void* unused_00[7];
    /* 007 */ void* BIsDlcInstalled;
    void* unused_08[2];
    /* 00A */ void* GetDLCCount;
    /* 00B */ void* BGetDLCDataByIndex;
};

// Steamworks API; only the slots the engine calls
struct ISteamInput_vtbl {
    /* 000 */ void* Init;
    void* unused_01[1];
    /* 002 */ void* SetInputActionManifestFilePath;
    void* unused_03[3];
    /* 006 */ void* GetConnectedControllers;
};

// <functional> of the Visual C++ library: std::_Func_base, the object behind a std::function
struct StdFunctionImpl_vtbl {
    /* 000 */ void* Copy;
    /* 001 */ void* Move;
    /* 002 */ void* DoCall;
    /* 003 */ void* TargetType;
    /* 004 */ void* DeleteThis;
    /* 005 */ void* Get;
};

// <memory> of the Visual C++ library: std::_Ref_count_base, the counter block of a std::shared_ptr
struct StdRefCountBase_vtbl {
    /* 000 */ void* Destroy;
    /* 001 */ void* DeleteThis;
    /* 002 */ void* GetDeleter;
};

// <locale> of the Visual C++ library: std::locale::facet
struct StdLocaleFacet_vtbl {
    void* unused_00[1];
    /* 001 */ void* Incref;
    /* 002 */ void* Decref;
};

// <streambuf> of the Visual C++ library: std::basic_streambuf, slot order of the public header
struct StdStreambuf_vtbl {
    void* unused_00[3];
    /* 003 */ void* overflow;
    /* 004 */ void* pbackfail;
    /* 005 */ void* showmanyc;
    /* 006 */ void* underflow;
    /* 007 */ void* uflow;
    /* 008 */ void* xsgetn;
    /* 009 */ void* xsputn;
    /* 00A */ void* seekoff;
    /* 00B */ void* seekpos;
    /* 00C */ void* setbuf;
    /* 00D */ void* sync;
    /* 00E */ void* imbue;
};

// xapobase.h: CXAPOBase, the base of an audio effect. Slots 3 to 12 are those of IXAPO; its destructor follows them
struct CXAPOBase_vtbl {
    /* 000 */ void* QueryInterface;
    /* 001 */ void* AddRef;
    /* 002 */ void* Release;
    void* unused_03[11];
    /* 00E */ void* DeletingDtor;
};

// netlistmgr.h: the network list manager of Windows. Slots 3 to 6 are those of IDispatch
struct INetworkListManager_vtbl {
    /* 000 */ void* QueryInterface;
    /* 001 */ void* AddRef;
    /* 002 */ void* Release;
    void* unused_03[4];
    /* 007 */ void* GetNetworks;
    /* 008 */ void* GetNetwork;
    /* 009 */ void* GetNetworkConnections;
    /* 00A */ void* GetNetworkConnection;
    /* 00B */ void* get_IsConnectedToInternet;
};

// Scaleform: the listener of a text document view. Slot order of the public library's class
struct GFxTextDocListener_vtbl {
    void* unused_00[1];
    /* 001 */ void* View_OnLineFormat;
    /* 002 */ void* View_OnHScroll;
    /* 003 */ void* View_OnVScroll;
    /* 004 */ void* View_OnMaxScrollChanged;
    /* 005 */ void* View_OnChanged;
    /* 006 */ void* Editor_OnKey;
    /* 007 */ void* Editor_OnCharacter;
    /* 008 */ void* Editor_OnChanged;
};

// Scaleform: the XML parser a movie may bring along (a state of the loader). Slot order of the public library's class
struct GFxXMLSupport_vtbl {
    void* unused_00[3];
    /* 003 */ void* RegisterASClasses;
};

// Scaleform: characters and shapes; only the slots the engine code calls
struct GFxCharacter_vtbl {
    void* unused_00[88];
    /* 058 */ void* SetNeedToUpdateGeomData;
};
struct GFxShapeBase_vtbl {
    void* unused_00[1];
    /* 001 */ void* GetRectBoundsLocal;
};

// GFx: the listener of a GFxKeyboardState, told about keys that go down and up
struct GFxKeyboardListener_vtbl {
    void* unused_00[1];
    /* 001 */ void* OnKeyDown;
    /* 002 */ void* OnKeyUp;
};

// GFx: GFxZlibSupportBase; the form with a format, a width and a height reads the rows of an image
struct GFxZlibSupport_vtbl {
    void* unused_00[2];
    /* 002 */ void* InflateWrapper;
};

// d3d11sdklayers.h
struct ID3D11Debug_vtbl {
    void* unused_00[10];
    /* 00A */ void* ReportLiveDeviceObjects;
};
