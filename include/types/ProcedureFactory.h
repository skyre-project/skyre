// ProcedureFactory -- makes the procedures of the AI packages (eat, sleep, travel, ...) from the names of their types.
// Declares the methods of src/shared/tesforms/ProcedureFactory.cpp;
// keep it in step with the class file.
#pragma once
#include "create_factory_manager.h"
#include "skd.h"

struct AnyProcedure {                   // IProcedure, as far as the factory needs it
    virtual ~AnyProcedure();            // 00
};

struct ProcedureFactory : public BSTCreateFactoryManager<AnyProcedure, 256> {
    static SKD_METHOD void* GetSingleton();             // sub_14045d250
};
static_assert(sizeof(ProcedureFactory) == 0x1828 && offsetof(ProcedureFactory, creators.entries) == 0x1820, "ProcedureFactory layout");
