file(GLOB SOURCES "*.cpp")

foreach(source ${SOURCES})

    get_filename_component(executable_name ${source} NAME_WE)

    add_executable(${executable_name} ${source})

    target_compile_options(${executable_name} PRIVATE 
        -g
        -Wall
        -std=c++17
    )

endforeach()