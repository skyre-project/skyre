// engine_slots.h -- vtable slot names of engine class templates whose instances share one table layout but no one signature.
// SPDX-License-Identifier: GPL-3.0-or-later
//
// The key and value types differ from instance to instance (by value or by pointer), so the slots are void* and every call keeps its own
// signature, as with public_slots.h. The class headers of types/ cannot carry them: one struct stands for every instance there.
#pragma once

// NiTMapBase<Allocator, Key, Value>: the same six functions in the same order in all tables seen at run time. Names: src: LE_MAP
struct NiTMapBase_vtbl {
    void* unused_00[1];
    /* 001 */ void* KeyToHashIndex;
    /* 002 */ void* IsKeysEqual;
    /* 003 */ void* SetValue;
    /* 004 */ void* ClearValue;
    /* 005 */ void* NewItem;
    /* 006 */ void* DeleteItem;
};

// Scaleform's file interface. Names: src: SCALEFORM_SDK
struct GFile_vtbl {
    void* unused_00[1];
    /* 001 */ void* GetFilePath;
    /* 002 */ void* IsValid;
    /* 003 */ void* IsWritable;
    /* 004 */ void* Tell;
    /* 005 */ void* LTell;
    /* 006 */ void* GetLength;
    /* 007 */ void* LGetLength;
    /* 008 */ void* GetErrorCode;
    /* 009 */ void* Write;
    /* 00A */ void* Read;
    /* 00B */ void* SkipBytes;
    /* 00C */ void* BytesAvailable;
    /* 00D */ void* Flush;
    /* 00E */ void* Seek;
    /* 00F */ void* LSeek;
};

struct MobIterOperator_vtbl {
    void* unused_00[1];
    /* 001 */ void* Operate;
};

// The renderer's own additions to Scaleform's texture and renderer interfaces. Names: src: LE_MAP
struct GTextureD3D1x_vtbl {
    void* unused_00[12];
    /* 00C */ void* InitTexture;
};
struct GRendererD3D1x_vtbl {
    void* unused_00[53];
    /* 035 */ void* SetDependentVideoMode;
};

// The object at BSPathSmootherPOVSearch +2F0 is told about every node, straight segment and arc the search tests. No class is known for it: it is
// not the ray validator at +1F8, whose table ends at slot 2.  src: GUESS (confidence: low) (class and slot names are ours, after the arguments)
struct BSPathSmootherObserver_vtbl {
    void* unused_00[1];
    /* 001 */ void* VisitNode;
    /* 002 */ void* VisitSegment;
    /* 003 */ void* VisitArc;
};

// ShaderReferenceEffect: the source of the objects a particle shader is started on. src: GUESS (confidence: low) (no class known; slot 5 returns a
// number, slot 6 takes an index below it and returns an object that is asked for its node)
struct ParticleShaderTargets_vtbl {
    void* unused_00[5];
    /* 005 */ void* GetCount;
    /* 006 */ void* GetAt;
};

// The object registered for a kind of sound descriptor; slot 2 gets a descriptor that its form is about to drop. src: GUESS (confidence: low) (no
// class known; runner-up: a creator like BSTDerivedCreator)
struct SoundDescriptorOwner_vtbl {
    void* unused_00[2];
    /* 002 */ void* Destroy;
};

// ActorMovementMessageMap: one handler object per kind of movement message, found by the type of the message. The class is recorded in the original
// game; its slot name is ours: src: GUESS (confidence: medium) (called with the actor and the message, returns whether it was handled)
struct ActorMovementMessageMap_vtbl {
    void* unused_00[1];
    /* 001 */ void* HandleMessage;
};

// The arguments of a call from the game into a menu's script. The classes that fill it in are recorded in the original game; the slot's name follows
// CommonLib: src: COMMONLIB
struct FxResponseArgsBase_vtbl {
    void* unused_00[1];
    /* 001 */ void* GetValues;
};

// Is called for every static object of a weather. The class is known by its table; the slot is the functor's call operator.
struct SkyStaticFindFunctor_vtbl {
    /* 000 */ void* operator__;
};
