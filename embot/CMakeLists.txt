# Copyright: (C) 2020 iCub Tech, Istituto Italiano di Tecnologia
# Authors: Nicolo Genesio <nicolo.genesio@iit.it>
# CopyPolicy: Released under the terms of the LGPLv2.1 or later, see LGPL.TXT

if(WITH_EMBOT)
  set(LIBRARY_TARGET_NAME embot)

  # it contains only headers, so it is an INTERFACE library: there is nothing to compile
  add_library(${LIBRARY_TARGET_NAME} INTERFACE)

  add_library(${PROJECT_NAME}::${LIBRARY_TARGET_NAME} ALIAS ${LIBRARY_TARGET_NAME})

  target_include_directories(${LIBRARY_TARGET_NAME} INTERFACE "$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/core>"
                                                              "$<INSTALL_INTERFACE:${icub_firmware_shared_INSTALL_INCLUDE_DIR}/${LIBRARY_TARGET_NAME}/core>"
                             )

  target_compile_features(${LIBRARY_TARGET_NAME} INTERFACE cxx_std_17)

  install(TARGETS ${LIBRARY_TARGET_NAME}
          EXPORT ${PROJECT_NAME})

  install(DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}
          DESTINATION ${icub_firmware_shared_INSTALL_INCLUDE_DIR}
          FILES_MATCHING
          PATTERN "*.h")


endif()
