
/*
 * Copyright (C) 2026 MESH - Istituto Italiano di Tecnologia
 * Author:  Marco Accame
 * email:   marco.accame@iit.it
*/

// - include guard ----------------------------------------------------------------------------------------------------

#ifndef EMBOT_CORE_BINARY_H_
#define EMBOT_CORE_BINARY_H_

// - note -------------------------------------------------------------------------------------------------------------
// this file contains only what is used by icub-main.
// the complete embot::core is in icub-firmware, inside emBODY/eBcode/arch-arm/embot/core

#include <cstdint>


namespace embot { namespace core { namespace binary { namespace bit {
    
    // it returns true if the pos-th bit of value is 1
    template<typename T>
    constexpr bool check(const T value, std::uint8_t pos)
    {
        if(pos >= 8*sizeof(T))
        {
            return false;
        }
        if(value & (static_cast<T>(1)<<pos))
        {
            return true;
        }
        return false;
    } 
       
} } } } // namespace embot { namespace core { namespace binary { namespace bit


#endif  // include-guard


// - end-of-file (leave a blank line after)----------------------------------------------------------------------------
