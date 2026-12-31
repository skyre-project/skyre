// slots.h -- virtual tables for the inline helpers of shared headers: only the slots they call.
// OUR code, GPL-3.0-or-later.
//
// These helpers work on objects the including file declares in its own way, so the class headers under types/ cannot be included here: the names would
// clash. Each record says which class the slots belong to; the names of the slots are those of the class where it has them, else ours:
// src: GUESS (confidence: medium) (after the helper that calls them)
#pragma once

// What every reference-counted object starts with (NiRefObject, BSHandleRefObject): the count reached zero.
struct RefCountedSlots_vtbl {
    /* 000 */ void* DeletingDtor;
    /* 001 */ void* DeleteThis;
};

// BSExtraData
struct ExtraDataSlots_vtbl {
    void* unused_00[1];
    /* 001 */ void* GetType;
};

// IAIWorldLocation
struct WorldLocationSlots_vtbl {
    void* unused_00[19];
    /* 013 */ void* GetType;
};

// TESForm
struct FormSlots_vtbl {
    void* unused_00[40];
    /* 028 */ void* IsObject;
    void* unused_29[3];
    /* 02C */ void* AsReference2;
    void* unused_2D[5];
    /* 032 */ void* GetFormEditorID;
};

// TESFullName
struct TESFullNameSlots_vtbl {
    void* unused_00[5];
    /* 005 */ void* GetFullName;
};

// BSTEventSink
struct EventSinkSlots_vtbl {
    void* unused_00[1];
    /* 001 */ void* ProcessEvent;
};

// bhkWorldObject: the world the body is in
struct CollisionOwnerSlots_vtbl {
    void* unused_00[40];
    /* 028 */ void* GetWorld;
};

// std::function's target: `DeleteThis(self, wasAllocated)`
struct FunctionSlots_vtbl {
    void* unused_00[4];
    /* 004 */ void* DeleteThis;
};

// GMemoryHeap
struct HeapSlots_vtbl {
    void* unused_00[10];
    /* 00A */ void* Alloc;
    void* unused_0B[1];
    /* 00C */ void* Free;
};

// hkMemoryAllocator
struct AllocatorSlots_vtbl {
    void* unused_00[1];
    /* 001 */ void* BlockAlloc;
    void* unused_02[2];
    /* 004 */ void* BufFree;
};

// GFxCharacter, GFxASCharacter, GFxSprite: characters on the stage
struct GFxStageSlots_vtbl {
    void* unused_00[1];
    /* 001 */ void* UpdateAlphaFlag;
    void* unused_02[6];
    /* 008 */ void* SetAcceptAnimMoves;
    /* 009 */ void* SetBlendMode;
    void* unused_0A[2];
    /* 00C */ void* SetFilters;
    void* unused_0D[3];
    /* 010 */ void* GetBounds;
    void* unused_11[6];
    /* 017 */ void* GetResourceMovieDef;
    void* unused_18[3];
    /* 01B */ void* GetScriptParent;
    /* 01C */ void* GetEnvironment;
    void* unused_1D[4];
    /* 021 */ void* OnEventLoad;
    /* 022 */ void* OnEventUnload;
    /* 023 */ void* OnUnloading;
    void* unused_24[8];
    /* 02C */ void* GetType;
    void* unused_2D[13];
    /* 03A */ void* OnFocus;
    void* unused_3B[29];
    /* 058 */ void* GetRecordBounds;
};

// GASObjectInterface
struct GASObjectSlots_vtbl {
    void* unused_00[2];
    /* 002 */ void* GetObjectType;
    /* 003 */ void* SetMember;
    void* unused_04[6];
    /* 00A */ void* SetMemberRaw;
    /* 00B */ void* GetMemberRaw;
    void* unused_0C[1];
    /* 00D */ void* SetPrototype;
    void* unused_0E[2];
    /* 010 */ void* IsBuiltinPrototype;
    void* unused_11[1];
    /* 012 */ void* InstanceOf;
};

// GASFunctionObject
struct GASFunctionSlots_vtbl {
    void* unused_00[10];
    /* 00A */ void* Invoke;
};

// GFxActionControl of the execution context
struct GFxLogSlots_vtbl {
    void* unused_00[1];
    /* 001 */ void* IsVerboseAction;
};

// GFxResource
struct GFxResourceSlots_vtbl {
    void* unused_00[2];
    /* 002 */ void* GetResourceTypeCode;
};

// GTexture
struct GTextureSlots_vtbl {
    void* unused_00[2];
    /* 002 */ void* InitDynamicTexture;
    void* unused_03[7];
    /* 00A */ void* AddChangeHandler;
};

// GRenderer
struct GRenderSlots_vtbl {
    void* unused_00[2];
    /* 002 */ void* CreateTexture;
    void* unused_03[35];
    /* 026 */ void* DrawSprites;
};

// The queue tasks are pushed to; what the slot does is not known: src: GUESS (confidence: low) (placeholder: class not known)
struct LockFreeQueueSlots_vtbl {
    void* unused_00[2];
    /* 002 */ void* Slot_02;
};

// The registries that take an object when the program starts
struct RegistrySlots_vtbl {
    void* unused_00[1];
    /* 001 */ void* Register;
};
