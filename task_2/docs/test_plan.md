# Test Plan for Student Result Processing System

## 1. Validation Module

### Test Case 1: is_valid_id
- **Test ID**: VAL_01
- **Functionality**: Validate student ID
- **Input**: "S001"
- **Expected Output**: 1 (valid)
- **Actual Output**:
- **Test Report**:

### Test Case 2: is_valid_id
- **Test ID**: VAL_02
- **Functionality**: Validate student ID
- **Input**: "S@01"
- **Expected Output**: 0 (invalid)
- **Actual Output**:
- **Test Report**:

### Test Case 3: is_valid_name
- **Test ID**: VAL_03
- **Functionality**: Validate student name
- **Input**: "John Doe"
- **Expected Output**: 1 (valid)
- **Actual Output**:
- **Test Report**:

### Test Case 4: is_valid_name
- **Test ID**: VAL_04
- **Functionality**: Validate student name
- **Input**: "John123"
- **Expected Output**: 0 (invalid)
- **Actual Output**:
- **Test Report**:

### Test Case 5: is_valid_marks
- **Test ID**: VAL_05
- **Functionality**: Validate marks
- **Input**: 85
- **Expected Output**: 1 (valid)
- **Actual Output**:
- **Test Report**:

### Test Case 6: is_valid_marks
- **Test ID**: VAL_06
- **Functionality**: Validate marks
- **Input**: 105
- **Expected Output**: 0 (invalid)
- **Actual Output**:
- **Test Report**:

## 2. Computation Module

### Test Case 7: get_grade
- **Test ID**: COMP_01
- **Functionality**: Get grade from percentage
- **Input**: 92.0
- **Expected Output**: "O"
- **Actual Output**:
- **Test Report**:

### Test Case 8: get_grade
- **Test ID**: COMP_02
- **Functionality**: Get grade from percentage
- **Input**: 75.0
- **Expected Output**: "A"
- **Actual Output**:
- **Test Report**:

### Test Case 9: get_cgpa
- **Test ID**: COMP_03
- **Functionality**: Get CGPA from grade
- **Input**: "A+"
- **Expected Output**: 9.0
- **Actual Output**:
- **Test Report**:

### Test Case 10: get_cgpa
- **Test ID**: COMP_04
- **Functionality**: Get CGPA from grade
- **Input**: "F"
- **Expected Output**: 0.0
- **Actual Output**:
- **Test Report**:

### Test Case 11: calculate_results
- **Test ID**: COMP_05
- **Functionality**: Calculate total, percentage, grade, cgpa
- **Input**: Student with marks [85,90,88,92,87]
- **Expected Output**: total=442, percentage=88.4, grade="A", cgpa=8.0
- **Actual Output**:
- **Test Report**:

## 3. Input Module

### Test Case 12: read_students_from_file
- **Test ID**: INP_01
- **Functionality**: Read and validate students from file
- **Input**: "students.txt" (with valid data)
- **Expected Output**: 10 (students read)
- **Actual Output**:
- **Test Report**:

### Test Case 13: read_students_from_file
- **Test ID**: INP_02
- **Functionality**: Handle invalid file
- **Input**: "nonexistent.txt"
- **Expected Output**: 0
- **Actual Output**:
- **Test Report**:

## 4. Display Module

### Test Case 14: display_students
- **Test ID**: DISP_01
- **Functionality**: Display student table
- **Input**: Array of 2 students
- **Expected Output**: Formatted table printed
- **Actual Output**:
- **Test Report**:

### Test Case 15: display_statistics
- **Test ID**: DISP_02
- **Functionality**: Display statistics
- **Input**: avg=80.0, highest=95.0, lowest=60.0, grade_counts=[1,0,2,0,0,0,0,0]
- **Expected Output**: Statistics printed
- **Actual Output**:
- **Test Report**:

## 5. Statistics Module

### Test Case 16: compute_statistics
- **Test ID**: STAT_01
- **Functionality**: Compute class statistics
- **Input**: Array of students with percentages [80,85,90]
- **Expected Output**: avg=85.0, highest=90.0, lowest=80.0, grade_counts updated
- **Actual Output**:
- **Test Report**:

## 6. Integration Test

### Test Case 17: Full Program
- **Test ID**: INT_01
- **Functionality**: Run entire program
- **Input**: students.txt
- **Expected Output**: Student table and statistics printed
- **Actual Output**:
- **Test Report**:
