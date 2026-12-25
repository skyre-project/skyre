// placeholder_slots.h -- virtual tables of objects whose class nobody has identified yet.
// OUR code, GPL-3.0-or-later.
//
// Every record here is a placeholder: class not known. The record is named after the role the object plays for its caller, the slots after what the
// caller asks for; a slot whose purpose cannot be seen is Slot_NN. All names are ours: src: GUESS (confidence: low). When the class becomes known,
// the calls move to its own header and the record goes away.
#pragma once

// Gives the 64-bit key its queue entry is sorted and found by.
struct KeyedTask_vtbl {
    void* unused_00[3];
    /* 003 */ void* GetKey;
};

// An entry of the map of animation graph streams; it is handed the visitor that saves or loads.
struct AnimationStreamEntry_vtbl {
    void* unused_00[1];
    /* 001 */ void* AcceptStream;
};

// Starts a compute shader with the number of groups in x, y and z.
struct ComputeDispatcher_vtbl {
    void* unused_00[12];
    /* 00C */ void* Dispatch;
};

// Is called once for every magic caster of an actor and returns whether to go on.
struct MagicCasterVisitor_vtbl {
    void* unused_00[1];
    /* 001 */ void* Visit;
};

// Is asked by a combat path search, right after it was made, whether it is of use.
struct CombatSearchPolicy_vtbl {
    void* unused_00[7];
    /* 007 */ void* Slot_07;
};

// The type part of a script variable; one slot says whether it is the type that takes anything.
struct ScriptTypeTest_vtbl {
    void* unused_00[9];
    /* 009 */ void* IsAny;
};

// Is told about the parts of a magic item's description.
struct DescriptionVisitor_vtbl {
    /* 000 */ void* Slot_00;
    /* 001 */ void* Slot_01;
};

// Holds objects under fixed names.
struct NamedObjectHolder_vtbl {
    void* unused_00[37];
    /* 025 */ void* GetByName;
    /* 026 */ void* SetByName;
};

// Loads the data of a resource that the entry database does not hold yet.
struct ResourceLoader_vtbl {
    void* unused_00[3];
    /* 003 */ void* Load;
};

// A request to the online service: takes the result or the text of an error.
struct ServiceRequest_vtbl {
    void* unused_00[4];
    /* 004 */ void* SetResult;
    void* unused_05[1];
    /* 006 */ void* SetError;
};

// Returns the place of a combat target.
struct TargetPlace_vtbl {
    void* unused_00[8];
    /* 008 */ void* GetPlace;
};

// Makes the per-thread context of the task manager.
struct ThreadContextMaker_vtbl {
    void* unused_00[1];
    /* 001 */ void* Create;
};

// An element that is told when its list goes away.
struct ListedElement_vtbl {
    void* unused_00[2];
    /* 002 */ void* Slot_02;
};

// The part of a physics body that is told when its collision is switched on.
struct CollisionSwitch_vtbl {
    void* unused_00[5];
    /* 005 */ void* Slot_05;
};

// The service object of the platform layer that sub_14159de50 returns.
struct PlatformService_vtbl {
    /* 000 */ void* Slot_00;
    void* unused_01[3];
    /* 004 */ void* Slot_04;
};

// The object of an extra data entry that writes itself into a save.
struct SavedExtraObject_vtbl {
    void* unused_00[5];
    /* 005 */ void* Save;
};

// Says how far an effect reaches.
struct ReachSource_vtbl {
    void* unused_00[9];
    /* 009 */ void* GetReach;
};

// The target of a follow procedure and what is made for it.
struct FollowTarget_vtbl {
    void* unused_00[2];
    /* 002 */ void* Slot_02;
    void* unused_03[16];
    /* 013 */ void* GetKey;
    void* unused_14[1];
    /* 015 */ void* Slot_15;
};

// Finds a navigation mesh by its number.
struct NavMeshFinder_vtbl {
    void* unused_00[2];
    /* 002 */ void* FindById;
};

// Is told that the text it shows has changed.
struct TextView_vtbl {
    void* unused_00[1];
    /* 001 */ void* TextChanged;
};

// The object a callback of the online service passes its result on to.
struct ServiceCallbackTarget_vtbl {
    void* unused_00[1];
    /* 001 */ void* Call;
};

// The object at +0x68 of the audio manager's helper that is told to let go.
struct AttachedEmitter_vtbl {
    void* unused_00[9];
    /* 009 */ void* Slot_09;
};

// What the user interface's renderer keeps at +0x18 and calls before it draws.
struct RendererOwner_vtbl {
    void* unused_00[4];
    /* 004 */ void* Slot_04;
};

// The part at +0x38 of something a blast or a hit is applied to.
struct BlastTarget_vtbl {
    void* unused_00[16];
    /* 010 */ void* Slot_10;
    /* 011 */ void* Slot_11;
};

// The part at +0x08 of an active effect that takes the place of an explosion.
struct ExplosionPlace_vtbl {
    void* unused_00[30];
    /* 01E */ void* SetLocation;
};

// The character a script environment works on (its class, GFxASCharacter, is known; these two slots have no public name).
struct ScriptEnvironmentTarget_vtbl {
    void* unused_00[21];
    /* 015 */ void* GetMovieRoot;
    void* unused_16[20];
    /* 02A */ void* Slot_2A;
};

// A combat animation (its class, CombatAnimation, is known; the slot Execute forwards to has no public name).
struct CombatAnimationStep_vtbl {
    void* unused_00[5];
    /* 005 */ void* Slot_05;
};

// The save data part of the platform layer (class BSSaveDataSystemUtility; the slot behind GetCanSave has no public name).
struct SaveDataPlatform_vtbl {
    void* unused_00[20];
    /* 014 */ void* CanSave;
};

// A script object of the user interface, asked for a member it keeps itself.
struct ScriptObjectMembers_vtbl {
    void* unused_00[11];
    /* 00B */ void* Slot_0B;
};

// The table of end-reached tests of the path follower (its class, ICheckEndReachedFunctorMapper, is known; no public name for these two slots fits).
struct EndReachedTests_vtbl {
    void* unused_00[2];
    /* 002 */ void* Slot_02;
    /* 003 */ void* Slot_03;
};

// A Scaleform font (its class, GFxFont, is known; the names of the slots are ours, after what the text layout asks for).
struct FontFace_vtbl {
    void* unused_00[3];
    /* 003 */ void* GetGlyphIndex;
    void* unused_04[2];
    /* 006 */ void* GetGlyphShape;
    void* unused_07[1];
    /* 008 */ void* GetAdvance;
    /* 009 */ void* GetKerning;
    void* unused_0A[2];
    /* 00C */ void* GetGlyphBounds;
    void* unused_0D[1];
    /* 00E */ void* Slot_0E;
    /* 00F */ void* GetName;
    void* unused_10[1];
    /* 011 */ void* Slot_11;
};

// The data of a constraint, told that the constraint was added (its class, hkpConstraintData, is known; this slot has no public name).
struct AddedConstraint_vtbl {
    void* unused_00[19];
    /* 013 */ void* Slot_13;
};

// A Scaleform movie definition (its class, GFxMovieDef, is known; the slot that finds a font of the movie by its name has no public name).
struct MovieFonts_vtbl {
    void* unused_00[28];
    /* 01C */ void* FindFont;
};

// Is told about contact points while a shape is moved along a line.
struct CastContactListener_vtbl {
    void* unused_00[5];
    /* 005 */ void* Slot_05;
};

// Works on the points of a contact manifold one by one.
struct ManifoldPointUpdater_vtbl {
    void* unused_00[4];
    /* 004 */ void* UpdatePoint;
};

// Says whether a place found for taking cover may be used.
struct CoverPointValidator_vtbl {
    void* unused_00[5];
    /* 005 */ void* Accept;
};

// Says whether a point of a path may be used in the cell it lies in.
struct PathPointFilter_vtbl {
    void* unused_00[1];
    /* 001 */ void* Accept;
};

// The part at +0x20 of a sound's owner that says whether a distance is near enough.
struct DistanceTest_vtbl {
    void* unused_00[2];
    /* 002 */ void* IsWithin;
};

// Hands out the navmesh information it holds.
struct NavmeshInfoHolder_vtbl {
    void* unused_00[15];
    /* 00F */ void* GetInfo;
};

// The state of a stacked procedure, asked which of its children runs (class BGSProcedureTreeStackedExecState; no public name for the slot).
struct StackedProcedureState_vtbl {
    void* unused_00[9];
    /* 009 */ void* GetRunningIndex;
};

// A navmesh obstacle entry that is dealt with after the list's lock is given back.
struct DeferredObstacle_vtbl {
    void* unused_00[2];
    /* 002 */ void* Slot_02;
};

// Reads the nearest hit out of a collector.
struct ClosestHitReader_vtbl {
    void* unused_00[8];
    /* 008 */ void* GetClosest;
};

// The shape a velocity obstacle is built from.
struct ObstacleShape_vtbl {
    void* unused_00[1];
    /* 001 */ void* Slot_01;
    void* unused_02[2];
    /* 004 */ void* Slot_04;
};

// Draws a part of a buffer.
struct DrawTarget_vtbl {
    void* unused_00[2];
    /* 002 */ void* Draw;
};

// The list of objects a package's data names, and one entry of it.
struct PackageObjectList_vtbl {
    void* unused_00[4];
    /* 004 */ void* Slot_04;
    void* unused_05[6];
    /* 00B */ void* GetContainer;
};

// A music type (its class, BSIMusicType, is known; these two slots have no public name).
struct MusicTypeTracks_vtbl {
    void* unused_00[9];
    /* 009 */ void* Slot_09;
    /* 00A */ void* Slot_0A;
};

// A heap (its class, IMemoryStore, is known; this slot has no public name).
struct MemoryStoreAligned_vtbl {
    void* unused_00[9];
    /* 009 */ void* Slot_09;
};

// A convex shape's child (its class, hkpSphereRepShape, is known; this slot has no public name).
struct SphereRepShapeSlots_vtbl {
    void* unused_00[11];
    /* 00B */ void* Slot_0B;
};

// What a particle effect holds at +0x38: it is asked to let go of a number and says whether it was the last one.
struct ParticleNumberOwner_vtbl {
    void* unused_00[3];
    /* 003 */ void* GiveBack;
};

// Something the platform's own screens draw (its class, UI::element, is known; the names of the slots are ours).
struct ScreenElement_vtbl {
    void* unused_00[2];
    /* 002 */ void* Render;
    void* unused_03[4];
    /* 007 */ void* Slot_07;
    /* 008 */ void* SetArea;
};

// The owner of a queue that frees an entry's item (runner-up: SynchronizedMap).
struct QueueItemOwner_vtbl {
    void* unused_00[9];
    /* 009 */ void* FreeItem;
};
