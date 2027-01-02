// procedure_creator.h -- the object each BGSProcedure*::InitSDM keeps: it puts itself into the procedure factory under the name of
// the procedure, and takes back the vtable of its base class when the game ends.
// src: GUESS (confidence: high) (AutoRegisterCreator<...>: what the functions and their exit functions do)
#pragma once
#include "creator_managers.h"
#include "types/ProcedureFactory.h"
#include "global_names.h"

extern "C" char IBSTCreator_IProcedure_vftable[];

struct ProcedureCreator : auto_register::Creator {
    template <class Key> __forceinline ProcedureCreator(const Key& typeName, const void* creatorVftable) {
        Register<creator_managers::Procedures>(typeName);
        vftable = creatorVftable;
    }
    __forceinline ~ProcedureCreator() { vftable = IBSTCreator_IProcedure_vftable; }
};

// for the functions that call ProcedureFactory::GetSingleton where the others have it inlined
struct StaticProcedureCreator : auto_register::Creator {
    __forceinline ~StaticProcedureCreator() { vftable = IBSTCreator_IProcedure_vftable; }
};

// A creator is in the map before it gets its own vtable: the base class puts it there.
struct RegisteredProcedureCreator : StaticProcedureCreator {
    template <class Key> __forceinline RegisteredProcedureCreator(const Key& typeName) {
        RegisterThrowing<creator_managers::Procedures, &ProcedureFactory::GetSingleton>(typeName);
    }
};

struct CalledProcedureCreator : RegisteredProcedureCreator {
    template <class Key> __forceinline CalledProcedureCreator(const Key& typeName, const void* creatorVftable) : RegisteredProcedureCreator(typeName) {
        vftable = creatorVftable;
    }
};
